/*
 * XREFs of PciNpemControlInterface_QueryNpemControl @ 0x140038E10
 * Callers:
 *     <none>
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 */

__int64 __fastcall PciNpemControlInterface_QueryNpemControl(__int64 a1)
{
  __int64 v1; // rbx
  int v2; // edi
  __int64 v3; // rbx
  __int64 v4; // rbx
  KSPIN_LOCK *v5; // rbx
  KIRQL v6; // al
  __int64 v7; // rcx
  KIRQL v8; // bp
  __int64 v9; // rdx
  __int64 v10; // rax
  unsigned int v12; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 216);
  v2 = 0;
  v12 = 0;
  if ( v1 )
  {
    v3 = v1 + 336;
  }
  else
  {
    v4 = *(_QWORD *)(a1 + 208);
    if ( v4 )
      v3 = v4 + 88;
    else
      v3 = 0LL;
  }
  v5 = *(KSPIN_LOCK **)(v3 + 8);
  v6 = KeAcquireSpinLockRaiseToDpc(v5 + 3);
  v7 = *v5;
  v8 = v6;
  v9 = *(_QWORD *)(*v5 + 216);
  if ( v9 )
  {
    v2 = *(unsigned __int16 *)(v9 + 332);
  }
  else
  {
    v10 = *(_QWORD *)(v7 + 208);
    if ( v10 )
      v2 = *(unsigned __int16 *)(v10 + 84);
  }
  PciReadDeviceConfig(v7, (unsigned __int8 *)&v12, v2 + 8, 4u);
  KeReleaseSpinLock(v5 + 3, v8);
  return v12;
}
