/*
 * XREFs of DpiSetTargetAdjustedColorimetry2
 * Callers:
 *     ?SetTargetAdjustedColorimetry@KernelDriver@@UEAAJU_DXGK_COLORIMETRY@@I@Z
 * Callees:
 *     DpiDxgkDdiSetTargetAdjustedColorimetry2
 *     DpiFdoGetChildDescriptor
 */

__int64 __fastcall DpiSetTargetAdjustedColorimetry2(__int64 a1, int a2, __int64 a3, int a4)
{
  _QWORD *ChildDescriptor; // rax
  unsigned int v6; // edx
  __int64 v7; // r10
  __int64 v8; // r11
  __int64 v9; // rcx
  __int128 v10; // xmm1
  __int64 v11; // r8
  int v12; // eax
  __int64 v13; // rdx
  _OWORD v15[3]; // [rsp+30h] [rbp-48h] BYREF
  int v16; // [rsp+60h] [rbp-18h]

  ChildDescriptor = DpiFdoGetChildDescriptor(*(_QWORD *)(a1 + 64), a2);
  if ( !ChildDescriptor )
  {
    return 3221225485LL;
  }
  if ( !*((_BYTE *)ChildDescriptor + 65) )
  {
    return 0LL;
  }
  v9 = *(_QWORD *)(v7 + 40);
  if ( *(_DWORD *)(v9 + 28) < 0xA007u )
  {
    return 0LL;
  }
  v10 = *(_OWORD *)(v8 + 16);
  v11 = v6;
  v12 = *(_DWORD *)(v8 + 48);
  v13 = *(_QWORD *)(v7 + 48);
  v15[0] = *(_OWORD *)v8;
  v15[2] = *(_OWORD *)(v8 + 32);
  v15[1] = v10;
  v16 = v12;
  return DpiDxgkDdiSetTargetAdjustedColorimetry2(v9, v13, v11, (__int64)v15, a4);
}
