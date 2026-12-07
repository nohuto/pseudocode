/*
 * XREFs of FsRtlpCleanupEcps
 * Callers:
 *     IopCleanupExtraCreateParameters
 *     IopFastQueryNetworkAttributes
 *     IoQueryInformationByName
 *     NtDeleteFile
 *     NtQueryAttributesFile
 *     NtQueryFullAttributesFile
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     ExFreeToNPagedLookasideList
 *     ExFreeToPagedLookasideList
 */

char __fastcall FsRtlpCleanupEcps(_DWORD *P)
{
  int v1; // eax
  _QWORD *v3; // rdi
  _QWORD *v4; // rbx
  __int64 v5; // rax
  __int64 v6; // r14
  _NPAGED_LOOKASIDE_LIST *v7; // rcx
  _QWORD *v8; // rdx
  _QWORD *v10; // rbx
  _QWORD *v11; // rsi
  _QWORD *v12; // rax
  __int64 v13; // r14
  _NPAGED_LOOKASIDE_LIST *v14; // rcx
  _QWORD *v15; // rdx

  v1 = P[1];
  if ( (v1 & 0x3F0) != 0 )
  {
    P[1] = v1 - 16;
    return 1;
  }
  else
  {
    v3 = P + 2;
    if ( (v1 & 1) != 0 )
    {
      v10 = (_QWORD *)*v3;
      if ( (_QWORD *)*v3 != v3 )
      {
        do
        {
          v11 = (_QWORD *)*v10;
          if ( (v10[5] & 1) == 0 )
          {
            if ( (_QWORD *)v11[1] != v10 || (v12 = (_QWORD *)v10[1], (_QWORD *)*v12 != v10) )
            {
LABEL_33:
              __fastfail(3u);
            }
            *v12 = v11;
            v13 = 0LL;
            v11[1] = v12;
            v10[1] = 0LL;
            *v10 = 0LL;
            if ( v10[4] )
            {
              guard_dispatch_icall_no_overrides((__int64)(v10 + 8), v10 + 2);
            }
            if ( (v10[5] & 0x20) != 0 && FltMgrCallbacks )
            {
              v13 = v10[7];
              guard_dispatch_icall_no_overrides(v13, v10 + 8);
            }
            v14 = (_NPAGED_LOOKASIDE_LIST *)v10[6];
            if ( v14 )
            {
              v15 = v10 - 1;
              if ( (v10[5] & 0x40) != 0 )
              {
                ExFreeToNPagedLookasideList(v14, v15);
              }
              else
              {
                ExFreeToPagedLookasideList((PPAGED_LOOKASIDE_LIST)v14, v15);
              }
            }
            else
            {
              ExFreePoolWithTag(v10 - 1, 0);
            }
            if ( v13 )
            {
              guard_dispatch_icall_no_overrides(v13);
            }
          }
          v10 = v11;
        }
        while ( v11 != v3 );
      }
      return 0;
    }
    else
    {
      while ( 1 )
      {
        v4 = (_QWORD *)*v3;
        if ( (_QWORD *)*v3 == v3 )
        {
          break;
        }
        if ( (_QWORD *)v4[1] != v3 )
        {
          goto LABEL_33;
        }
        v5 = *v4;
        if ( *(_QWORD **)(*v4 + 8LL) != v4 )
        {
          goto LABEL_33;
        }
        *v3 = v5;
        v6 = 0LL;
        *(_QWORD *)(v5 + 8) = v3;
        v4[1] = 0LL;
        *v4 = 0LL;
        if ( v4[4] )
        {
          guard_dispatch_icall_no_overrides((__int64)(v4 + 8), v4 + 2);
        }
        if ( (v4[5] & 0x20) != 0 && FltMgrCallbacks )
        {
          v6 = v4[7];
          guard_dispatch_icall_no_overrides(v6, v4 + 8);
        }
        v7 = (_NPAGED_LOOKASIDE_LIST *)v4[6];
        if ( v7 )
        {
          v8 = v4 - 1;
          if ( (v4[5] & 0x40) != 0 )
          {
            ExFreeToNPagedLookasideList(v7, v8);
          }
          else
          {
            ExFreeToPagedLookasideList((PPAGED_LOOKASIDE_LIST)v7, v8);
          }
        }
        else
        {
          ExFreePoolWithTag(v4 - 1, 0);
        }
        if ( v6 )
        {
          guard_dispatch_icall_no_overrides(v6);
        }
      }
      if ( (P[1] & 4) != 0 )
      {
        ExFreeToPagedLookasideList(&FsRtlEcpListLookaside, P);
      }
      else
      {
        ExFreePoolWithTag(P, 0);
      }
      return 1;
    }
  }
}
