/*
 * XREFs of NtfsIsPendingDeleteFcb
 * Callers:
 *     NtfsFilterCallbackAcquireForCreateSection
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsIsPendingDeleteFcb(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rsi
  __int64 v4; // rbx
  char v5; // bp
  unsigned __int8 v6; // r12
  char v7; // r15
  __int64 v8; // rcx
  _QWORD *v9; // r14
  _QWORD *v10; // rax
  int v11; // eax
  _QWORD *v12; // rdx
  _QWORD *v13; // rbx
  _ERESOURCE *v14; // rcx

  v3 = 0LL;
  v4 = 0LL;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(a2 + 104) + 64LL)) )
  {
    if ( *(_WORD *)a2 == 1794 )
    {
      v8 = a2;
    }
    else
    {
      v8 = *(_QWORD *)(a2 + 184);
    }
    ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v8 + 104) + 64LL), 1u);
    v7 = 1;
  }
  v9 = (_QWORD *)(a2 + 48);
LABEL_6:
  if ( (_QWORD *)*v9 != v9 )
  {
    do
    {
      if ( v3 )
      {
        v10 = (_QWORD *)v3[7];
        if ( v10 == v9 )
        {
          goto LABEL_26;
        }
      }
      else
      {
        v10 = (_QWORD *)*v9;
      }
      v3 = v10 - 7;
      v11 = *((_DWORD *)v10 - 13);
    }
    while ( (v11 & 2) != 0 );
    if ( v3 )
    {
      if ( (v11 & 0x41) == 0 )
      {
        if ( !v5 )
        {
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
          v5 = 1;
        }
        v12 = v3 + 15;
        do
        {
          if ( v4 )
          {
            v13 = *(_QWORD **)(v4 + 56);
            if ( v13 == v12 )
            {
              v4 = 0LL;
              goto LABEL_6;
            }
            v4 = (__int64)(v13 - 7);
          }
          else
          {
            v4 = 0LL;
            if ( (_QWORD *)*v12 != v12 )
            {
              v4 = *v12 - 56LL;
            }
          }
          if ( !v4 )
          {
            goto LABEL_6;
          }
        }
        while ( (*(_DWORD *)(v4 + 8) & 0x30000) == 0 && (*(_DWORD *)(v4 + 4) & 0x40000) == 0 );
      }
      v6 = 1;
    }
  }
LABEL_26:
  if ( v5 )
  {
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
  }
  if ( v7 )
  {
    if ( *(_WORD *)a2 == 1794 )
    {
      v14 = (_ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
    }
    else
    {
      v14 = *(_ERESOURCE **)(a2 + 8);
    }
    ExReleaseResourceLite(v14);
  }
  return v6;
}
