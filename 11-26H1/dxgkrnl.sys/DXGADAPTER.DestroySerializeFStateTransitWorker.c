/*
 * XREFs of ?DestroySerializeFStateTransitWorker@DXGADAPTER@@QEAAXXZ
 * Callers:
 *     ?InitializePowerManagement@DXGADAPTER@@AEAAJXZ
 *     ?Stop@DXGADAPTER@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@EE@Z
 * Callees:
 *     <none>
 */

void __fastcall DXGADAPTER::DestroySerializeFStateTransitWorker(DXGADAPTER *this)
{
  if ( *((_QWORD *)this + 418) )
  {
    if ( *((_QWORD *)this + 518) )
    {
      *((_BYTE *)this + 4152) = 1;
      KeSetEvent((PRKEVENT)((char *)this + 4024), 0, 0);
      ZwWaitForSingleObject(*((HANDLE *)this + 518), 0, 0LL);
      ZwClose(*((HANDLE *)this + 518));
      *((_QWORD *)this + 518) = 0LL;
    }
  }
}
