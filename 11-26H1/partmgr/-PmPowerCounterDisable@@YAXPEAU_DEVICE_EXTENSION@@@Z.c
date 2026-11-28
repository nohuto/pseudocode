/*
 * XREFs of ?PmPowerCounterDisable@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x14000A564
 * Callers:
 *     ?PmRemoveHelper@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1400076A4 (-PmRemoveHelper@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall PmPowerCounterDisable(struct _DEVICE_EXTENSION *a1)
{
  __int64 v1; // rax
  void *v3; // rcx

  v1 = *((_QWORD *)a1 + 143);
  if ( v1 && *((_BYTE *)a1 + 1152) )
  {
    v3 = *(void **)(v1 + 208);
    if ( v3 )
    {
      ObfDereferenceObject(v3);
      *(_QWORD *)(*((_QWORD *)a1 + 143) + 208LL) = 0LL;
    }
    *((_BYTE *)a1 + 1152) = 0;
  }
}
