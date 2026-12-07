/*
 * XREFs of ??RCCD_BTL_CLONE_GROUP_RESOLVER@@QEAAJXZ
 * Callers:
 *     ?_ResolveTopologySetId@CCD_RECENT_TOPOLOGY_RETRIEVER@@CAJPEAVCCD_TOPOLOGY@@_N@Z
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IterateAdaptersWithCallback@DXGGLOBAL@@QEAAJP6AJPEAVDXGADAPTER@@PEAX@Z1W4_ITERATE_ADAPTER_FLAGS@@@Z
 */

__int64 __fastcall CCD_BTL_CLONE_GROUP_RESOLVER::operator()(_QWORD *a1)
{
  unsigned int i; // r8d
  __int64 v3; // rcx
  struct DXGGLOBAL *Global; // rax
  __int64 result; // rax
  unsigned int j; // edx
  __int64 v7; // r8
  unsigned int v8; // r9d
  __int64 v9; // r10
  __int64 v10; // r9

  for ( i = 0; i < *(unsigned __int16 *)(*a1 + 32LL); *(_QWORD *)(a1[1] + v3 + 56) &= 0xFFFF0FFFFFFFFFFFuLL )
  {
    v3 = 296LL * i++;
  }
  Global = DXGGLOBAL::GetGlobal();
  result = DXGGLOBAL::IterateAdaptersWithCallback(
             (__int64)Global,
             (__int64 (__fastcall *)(_QWORD *, __int64))BtlPreAcquireSharedAccess__CCD_BTL_CLONE_GROUP_RESOLVER::_ResolveAdaptersCallback_0_1_,
             (__int64)a1,
             4);
  if ( (_DWORD)result == -2147483622 )
  {
    for ( j = 0; j < *(unsigned __int16 *)(*a1 + 32LL); ++j )
    {
      if ( j )
      {
        v7 = a1[1];
        v8 = 0;
        v9 = 296LL * j;
        while ( *(_DWORD *)(v7 + 296LL * v8 + 240) != *(_DWORD *)(v7 + v9 + 240) )
        {
          if ( ++v8 >= j )
          {
            goto LABEL_7;
          }
        }
        v10 = 296LL * v8;
        if ( (*(_BYTE *)(v7 + v10 + 185) & 3) != (*(_BYTE *)(v7 + v9 + 185) & 3)
          || !*(_BYTE *)(v7 + v10 + 185)
          && (*(_DWORD *)(v7 + v10 + 72) != *(_DWORD *)(v7 + v9 + 72)
           || *(_DWORD *)(v7 + v10 + 76) != *(_DWORD *)(v7 + v9 + 76)) )
        {
          return 3221226021LL;
        }
      }
LABEL_7:
      ;
    }
    return 0LL;
  }
  else if ( !(_DWORD)result )
  {
    return 3221226021LL;
  }
  return result;
}
