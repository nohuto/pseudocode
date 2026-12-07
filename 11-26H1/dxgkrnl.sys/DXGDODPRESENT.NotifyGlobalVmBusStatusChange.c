/*
 * XREFs of ?NotifyGlobalVmBusStatusChange@DXGDODPRESENT@@QEAAXE@Z
 * Callers:
 *     ?GlobalVmBusStatChangeCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 * Callees:
 *     ?NotifyGlobalVmBusStatusChange@BLTQUEUE@@QEAAXE@Z
 */

void __fastcall DXGDODPRESENT::NotifyGlobalVmBusStatusChange(DXGDODPRESENT *this, char a2)
{
  unsigned int i; // ebx

  for ( i = 0; i < *(_DWORD *)this; ++i )
  {
    BLTQUEUE::NotifyGlobalVmBusStatusChange((BLTQUEUE *)(*((_QWORD *)this + 1) + 3040LL * i), a2);
  }
}
