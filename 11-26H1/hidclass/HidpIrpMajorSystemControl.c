/*
 * XREFs of HidpIrpMajorSystemControl @ 0x18003EF00
 * Callers:
 *     HidpMajorHandler @ 0x1800059F0 (HidpMajorHandler.c)
 * Callees:
 *     HidpIrpMajorDefault @ 0x1800016D8 (HidpIrpMajorDefault.c)
 */

__int64 __fastcall HidpIrpMajorSystemControl(__int64 a1, _IRP *a2)
{
  bool v2; // zf
  _DEVICE_OBJECT *v6; // rdx
  struct _WMILIB_CONTEXT *v7; // rcx
  unsigned __int32 v8; // esi
  __int64 v9; // r8
  int v11; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_BYTE *)(a1 + 24) == 0;
  v11 = 0;
  if ( v2 )
  {
    v6 = *(_DEVICE_OBJECT **)(a1 + 32);
    v7 = (struct _WMILIB_CONTEXT *)(a1 + 552);
  }
  else
  {
    v6 = *(_DEVICE_OBJECT **)(a1 + 80);
    v7 = (struct _WMILIB_CONTEXT *)(a1 + 304);
  }
  v8 = WmiSystemControl(v7, v6, a2, (PSYSCTL_IRP_DISPOSITION)&v11);
  if ( v11 )
  {
    if ( v11 == 1 )
      IofCompleteRequest(a2, 0);
    else
      return (unsigned int)HidpIrpMajorDefault(a1, a2, v9);
  }
  return v8;
}
