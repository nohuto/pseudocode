/*
 * XREFs of ?Release@CUnkInner@CAggregatedUnknown@@UEAAKXZ @ 0x1800C4780
 * Callers:
 *     ?CControlPanelFolder_CreateInstance@@YAJW4tagCPCAT@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C49E0 (-CControlPanelFolder_CreateInstance@@YAJW4tagCPCAT@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?s_CreateInstance@CSearchConnectorFolder@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800FC3AC (-s_CreateInstance@CSearchConnectorFolder@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CSearchConnectorFolder@@UEAAKXZ @ 0x1800FC980 (-Release@CSearchConnectorFolder@@UEAAKXZ.c)
 * Callees:
 *     ??_GCControlPanelFolder@@MEAAPEAXI@Z @ 0x1800C3D70 (--_GCControlPanelFolder@@MEAAPEAXI@Z.c)
 *     ??_ECSearchConnectorFolder@@EEAAPEAXI@Z @ 0x1800FC560 (--_ECSearchConnectorFolder@@EEAAPEAXI@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CAggregatedUnknown::CUnkInner::Release(CAggregatedUnknown::CUnkInner *this)
{
  _DWORD *v1; // r14
  unsigned __int32 v2; // edi
  CControlPanelFolder *v4; // rsi
  CControlPanelFolder *(__fastcall *v5)(CControlPanelFolder *, char); // rbx

  v1 = (_DWORD *)((char *)this + 8);
  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 )
  {
    v4 = (CAggregatedUnknown::CUnkInner *)((char *)this - 8);
    if ( !(*(unsigned int (__fastcall **)(char *, char *))(*((_QWORD *)this - 1) + 40LL))(
            (char *)this - 8,
            (char *)this + 8) )
    {
      *v1 = 1000;
      v5 = *(CControlPanelFolder *(__fastcall **)(CControlPanelFolder *, char))(*(_QWORD *)v4 + 24LL);
      if ( v5 == CControlPanelFolder::`scalar deleting destructor' )
      {
        CControlPanelFolder::`scalar deleting destructor'(v4, 1);
      }
      else if ( (char *)v5 == (char *)CSearchConnectorFolder::`vector deleting destructor' )
      {
        CSearchConnectorFolder::`vector deleting destructor'(v4, 1u);
      }
      else
      {
        v5(v4, 1);
      }
    }
  }
  return v2;
}
