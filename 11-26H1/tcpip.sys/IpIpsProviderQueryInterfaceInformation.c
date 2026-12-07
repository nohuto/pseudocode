/*
 * XREFs of IpIpsProviderQueryInterfaceInformation
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceCompartment
 *     IppDereferenceInterface
 *     IppFindCompartmentById
 *     IppFindInterfaceByIndex
 *     WPP_SF_SDd
 *     WPP_SF_SDDd
 */

__int64 __fastcall IpIpsProviderQueryInterfaceInformation(__int64 a1, int a2, int a3, __int64 a4)
{
  _QWORD *CompartmentById; // rax
  void *v9; // rsi
  unsigned int v10; // edi
  _QWORD *InterfaceByIndex; // rax
  void *v12; // rbx

  CompartmentById = IppFindCompartmentById(*(_QWORD *)(a1 + 16), a2);
  v9 = CompartmentById;
  if ( CompartmentById )
  {
    InterfaceByIndex = IppFindInterfaceByIndex((__int64)CompartmentById, a3);
    v12 = InterfaceByIndex;
    if ( InterfaceByIndex )
    {
      v10 = 0;
      *(_DWORD *)a4 = *(_DWORD *)(InterfaceByIndex[6] + 12LL);
      *(_DWORD *)(a4 + 4) = *(_DWORD *)(InterfaceByIndex[6] + 20LL);
      *(_BYTE *)(a4 + 8) = *(_BYTE *)InterfaceByIndex[6];
      *(_BYTE *)(a4 + 9) = *(_BYTE *)(InterfaceByIndex[6] + 2LL);
    }
    else
    {
      v10 = -1073741275;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
      {
        WPP_SF_SDDd(WPP_GLOBAL_Control->Logger, 0x4Au, 3221226021LL, (const wchar_t *)(a1 + 28), a3, a2, -1073741275);
      }
    }
    IppDereferenceCompartment(v9);
    if ( v12 )
    {
      IppDereferenceInterface(v12);
    }
  }
  else
  {
    v10 = -1073741275;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
    {
      WPP_SF_SDd(WPP_GLOBAL_Control->Logger, 0x49u, 3221226021LL, (const wchar_t *)(a1 + 28), a2, -1073741275);
    }
  }
  return v10;
}
