/*
 * XREFs of WheapExecuteRowFailureCheck
 * Callers:
 *     WheapPfaMemoryCheck
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     MmGetPageBadStatus
 *     WheaAttemptPhysicalPageOffline
 *     WheaAttemptRowOffline
 *     WheaGetNotifyAllOfflinesPolicy
 *     WheaLogInternalEvent
 */

char __fastcall WheapExecuteRowFailureCheck(
        PFN_NUMBER Page,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        PWHEA_RECOVERY_CONTEXT Context)
{
  _QWORD *v5; // rdi
  char v6; // r15
  PFN_NUMBER v8; // rbx
  PFN_NUMBER v9; // rsi
  unsigned int v10; // r13d
  PFN_NUMBER v11; // r14
  PFN_NUMBER v12; // r10
  bool v13; // cf
  PVOID **v14; // rcx
  unsigned int v15; // r11d
  PFN_NUMBER v16; // rdi
  PFN_NUMBER v17; // rdx
  PVOID *v18; // r8
  PFN_NUMBER v19; // rax
  PVOID **v20; // rax
  PVOID ***v21; // rax
  void *v22; // rcx
  PFN_NUMBER v23; // rax
  _QWORD *v25; // r8
  _QWORD *v26; // rcx
  _QWORD *P; // [rsp+30h] [rbp-41h] BYREF
  PVOID **p_P; // [rsp+38h] [rbp-39h]
  PFN_NUMBER v29; // [rsp+40h] [rbp-31h] BYREF
  _WHEA_EVENT_LOG_ENTRY Entry; // [rsp+48h] [rbp-29h] BYREF
  __int128 v31; // [rsp+68h] [rbp-9h]

  p_P = (PVOID **)&P;
  v5 = &P;
  v6 = 0;
  P = &P;
  memset(&Entry, 0, sizeof(Entry));
  v31 = 0LL;
  if ( *(_BYTE *)off_140E09698 )
  {
    v8 = Page;
    v9 = Page;
    v10 = *(_DWORD *)off_140E096B8;
    v11 = *(unsigned int *)off_140E09678;
    v12 = Page - v11;
    v13 = Page < v11;
    v14 = (PVOID **)WheapPfaList;
    if ( v13 )
    {
      v12 = 0LL;
    }
    v15 = 1;
    if ( WheapPfaList != &WheapPfaList )
    {
      v16 = v9 + v11;
      do
      {
        v17 = (PFN_NUMBER)v14[5];
        v18 = *v14;
        if ( v17 >= v12 && v17 <= v16 )
        {
          if ( v17 != Page )
          {
            ++v15;
            v19 = (PFN_NUMBER)v14[5];
            if ( v17 >= v8 )
            {
              v19 = v8;
            }
            v8 = v19;
            if ( v17 <= v9 )
            {
              v17 = v9;
            }
            v9 = v17;
          }
          if ( v18[1] != v14 )
          {
            goto LABEL_41;
          }
          v20 = (PVOID **)v14[1];
          if ( *v20 != (PVOID *)v14 )
          {
            goto LABEL_41;
          }
          *v20 = v18;
          v18[1] = v20;
          v21 = (PVOID ***)p_P;
          if ( *p_P != (PVOID *)&P )
          {
            goto LABEL_41;
          }
          v14[1] = (PVOID *)p_P;
          *v14 = (PVOID *)&P;
          *v21 = v14;
          p_P = v14;
        }
        v14 = (PVOID **)v18;
      }
      while ( v18 != &WheapPfaList );
      v5 = P;
    }
    if ( v15 < v10 )
    {
      if ( v5 != &P )
      {
        while ( 1 )
        {
          v25 = WheapPfaList;
          if ( *((PVOID **)WheapPfaList + 1) != &WheapPfaList )
          {
            break;
          }
          v26 = v5;
          v5 = (_QWORD *)*v5;
          v26[1] = &WheapPfaList;
          *v26 = v25;
          v25[1] = v26;
          WheapPfaList = v26;
          if ( v5 == &P )
          {
            return v6;
          }
        }
LABEL_41:
        __fastfail(3u);
      }
    }
    else
    {
      v6 = 1;
      while ( v5 != &P )
      {
        v22 = v5;
        v5 = (_QWORD *)*v5;
        ExFreePoolWithTag(v22, 'aehW');
      }
      if ( v9 - v8 < v11 )
      {
        v23 = v9;
        v9 = v11 + v8;
        if ( v23 < v11 )
        {
          v8 = 0LL;
        }
        else
        {
          v8 = v23 - v11;
        }
      }
      Entry.Header.Signature = 1733060695;
      Entry.Header.Version = 1;
      *(_QWORD *)&Entry.Header.Length = 48LL;
      Entry.Header.Id = WheaEventLogEntryIdRowFailure;
      Entry.Header.OwnerTag = 1280201291;
      Entry.Header.Flags.AsULONG = 2;
      Entry.Header.PayloadLength = 16;
      *(_QWORD *)&v31 = v8;
      *((_QWORD *)&v31 + 1) = v9;
      WheaLogInternalEvent(&Entry);
      if ( WheaGetNotifyAllOfflinesPolicy() && *(_BYTE *)off_140E096F8 )
      {
        WheaAttemptRowOffline(v8, 0LL, v9 - v8 + 1, Context);
      }
      else
      {
        while ( v8 <= v9 )
        {
          v29 = v8 << 12;
          if ( !(unsigned int)MmGetPageBadStatus(&v29) )
          {
            WheaAttemptPhysicalPageOffline((struct _LIST_ENTRY *)v8, 0, 0, 0, (__int64)Context);
          }
          ++v8;
        }
      }
    }
  }
  return v6;
}
