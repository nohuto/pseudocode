/*
 * XREFs of PspSetupUserShadowStack
 * Callers:
 *     PspAllocateThread
 * Callees:
 *     __security_check_cookie
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MmFreeVirtualMemory
 *     PspReserveAndCommitUserShadowStack
 *     RtlLocateExtendedFeature
 */

__int64 __fastcall PspSetupUserShadowStack(
        _KPROCESS *BugCheckParameter1,
        __int64 a2,
        _QWORD *a3,
        _BYTE *a4,
        unsigned int a5)
{
  unsigned __int64 v7; // rdx
  unsigned __int64 v9; // rcx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // rcx
  ULONG_PTR v14; // rdi
  unsigned __int64 v15; // rbx
  int v16; // ebx
  _QWORD *ExtendedFeature; // rcx
  __int64 v18; // rax
  __int64 v20; // [rsp+30h] [rbp-31h] BYREF
  __int64 v21; // [rsp+38h] [rbp-29h] BYREF
  _OWORD v22[3]; // [rsp+40h] [rbp-21h] BYREF

  v21 = 0LL;
  v7 = a3[4];
  v9 = a3[2];
  memset(v22, 0, sizeof(v22));
  if ( v9 < v7 )
  {
    return 3221225621LL;
  }
  v11 = a3[3];
  if ( v9 < v11 )
  {
    return 3221225621LL;
  }
  v12 = v9 - v7;
  if ( v9 - v7 < 0x1000 )
  {
    return 3221225485LL;
  }
  if ( (v12 & 0xFFF) != 0 )
  {
    return 3221225485LL;
  }
  v13 = v9 - v11;
  if ( v13 < 0x1000 || (v13 & 0xFFF) != 0 || v13 > v12 )
  {
    return 3221225485LL;
  }
  v14 = (v13 / 5 + 4095) & 0xFFFFFFFFFFFFF000uLL;
  v15 = v14 + 0x2000;
  if ( v12 >= v14 + 0x2000 )
  {
    v15 = v12;
  }
  KiStackAttachProcess(BugCheckParameter1, 0, (__int64)v22);
  v20 = 0LL;
  v16 = PspReserveAndCommitUserShadowStack(v15, v14, a5, &v20, &v21);
  if ( v16 < 0 )
  {
    v18 = v20;
  }
  else
  {
    if ( (*(_DWORD *)(a2 + 48) & 0x100040) == 0x100040 )
    {
      ExtendedFeature = RtlLocateExtendedFeature((PCONTEXT_EX)(a2 + 1232), 0xBu, 0LL);
      if ( ExtendedFeature )
      {
        *(_QWORD *)(*(int *)(a2 + 1248) + a2 + 1232) |= 0x800uLL;
        ExtendedFeature[1] = v21;
        *ExtendedFeature = 1LL;
      }
    }
    a3[8] = v20;
    *a4 |= 8u;
    v18 = 0LL;
  }
  if ( v18 )
  {
    v20 = v18;
    v21 = 0LL;
    MmFreeVirtualMemory(0xFFFFFFFFFFFFFFFFuLL, (unsigned __int64 *)&v20, &v21, 0x8000u, 0, 0x40000000);
  }
  KiUnstackDetachProcess((__int64)v22, 0);
  return (unsigned int)v16;
}
