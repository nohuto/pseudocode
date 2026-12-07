/*
 * XREFs of IvtSetPasidAddressSpace
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExIsSupervisorSvmAsid
 *     IvtBuildScalableModePasidTableS1Entry
 *     IvtEnsureNoPendingFaults
 *     IvtInvalidateScalableModePasidCache
 *     memset_0
 */

__int64 __fastcall IvtSetPasidAddressSpace(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, _BYTE *a5)
{
  unsigned __int64 v9; // r13
  __int64 v10; // rax
  __int64 v11; // rcx
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rdx
  char v14; // si
  __int64 v15; // rbp
  ULONG_PTR *v16; // rax
  char IsSupervisorSvmAsid; // dl
  unsigned int v20; // eax
  int BugCheckParameter4; // [rsp+20h] [rbp-E8h]
  __int16 v22[2]; // [rsp+40h] [rbp-C8h]
  __int64 v23; // [rsp+48h] [rbp-C0h]
  __int64 v24; // [rsp+50h] [rbp-B8h]
  unsigned __int16 v25; // [rsp+58h] [rbp-B0h]
  unsigned __int64 v27[8]; // [rsp+70h] [rbp-98h] BYREF

  memset_0(v27, 0, sizeof(v27));
  v24 = *(_QWORD *)(a2 + 80);
  v9 = (unsigned __int64)(a4 & 0x3F) << 6;
  v23 = (a4 >> 6) & 0x3FFF;
  *(_DWORD *)v22 = *(_DWORD *)(v24 + 44);
  v10 = *(_QWORD *)(v24 + 8 * v23 + 64);
  v11 = *(_QWORD *)(v10 + v9 + 8);
  v12 = *(_QWORD *)(v10 + v9);
  v25 = v11;
  if ( a3 )
  {
    v13 = *(_QWORD *)(a3 + 24);
    v14 = (*(_BYTE *)(a3 + 16) & 8) != 0;
  }
  else
  {
    v13 = 0LL;
    v14 = 0;
  }
  v15 = v13 >> 12;
  if ( (v12 & 1) != 0
    && *(_QWORD *)(v10 + v9 + 16) >> 12 == v15
    && (unsigned __int16)v11 == (unsigned __int64)*(unsigned int *)(v24 + 44) )
  {
    if ( a5 )
    {
      *a5 = 0;
    }
    return 0LL;
  }
  if ( v13 < 0x1000 )
  {
    v16 = (ULONG_PTR *)IvtEnsureNoPendingFaults((_QWORD *)a1, a4);
    if ( v16 )
    {
      KeBugCheckEx(0x159u, 0x1000uLL, (ULONG_PTR)v16, *v16, v16[1]);
    }
  }
  IsSupervisorSvmAsid = 0;
  if ( !a4 || (IsSupervisorSvmAsid = ExIsSupervisorSvmAsid(a4)) == 0 || (*(_DWORD *)(a1 + 224) & 0x80000000) != 0 )
  {
    IvtBuildScalableModePasidTableS1Entry(a1, 1, v15, v14, BugCheckParameter4, IsSupervisorSvmAsid, v22[0], v27);
    _RCX = v9 + *(_QWORD *)(v24 + 8 * v23 + 64);
    __asm { movdir64b rcx, zmmword ptr [rsp+108h+var_98] }
    if ( (v12 & 1) != 0 )
    {
      v20 = 0x10000;
      if ( ((v12 >> 6) & 7) - 1 <= 1 )
      {
        v20 = v25;
      }
      IvtInvalidateScalableModePasidCache(a1, **(_DWORD **)(a2 + 72), v20, a4, 0, 0, 0);
    }
    if ( a5 )
    {
      *a5 = 1;
    }
    return 0LL;
  }
  if ( a5 )
  {
    *a5 = 0;
  }
  return 3221225659LL;
}
