/*
 * XREFs of IpIpsProviderSetInterfaceContext @ 0x140119E80
 * Callers:
 *     <none>
 * Callees:
 *     IpIpsAcquireClientRundownProtection @ 0x14001B244 (IpIpsAcquireClientRundownProtection.c)
 *     IppFindInterfaceByIndex @ 0x140020900 (IppFindInterfaceByIndex.c)
 *     IpIpsAcquireServiceChainRundownProtection @ 0x140023690 (IpIpsAcquireServiceChainRundownProtection.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     IppFindCompartmentById @ 0x14008DA00 (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1400B7710 (IppDereferenceCompartment.c)
 *     IppFindIpsClientInServiceChain @ 0x14011A24C (IppFindIpsClientInServiceChain.c)
 *     WPP_SF_SD @ 0x140193E24 (WPP_SF_SD_ea_140193E24.c)
 *     WPP_SF_SDDd @ 0x140193F48 (WPP_SF_SDDd.c)
 *     WPP_SF_SDd @ 0x140193FF8 (WPP_SF_SDd_ea_140193FF8.c)
 */

__int64 __fastcall IpIpsProviderSetInterfaceContext(__int64 a1, int a2, int a3, __int64 a4)
{
  __int64 v4; // rbx
  _QWORD *CompartmentById; // rax
  void *v10; // r12
  _QWORD *InterfaceByIndex; // rax
  void *v12; // r14
  unsigned int v13; // ebx
  __int64 v15; // rsi
  __int64 IpsClientInServiceChain; // rax
  __int64 v17; // rbx
  __int64 v18; // rax
  int v19; // r8d
  PDEVICE_OBJECT v20; // rcx
  int v21; // edx
  int v22; // r8d
  PDEVICE_OBJECT v23; // rcx
  int v24; // edx

  v4 = *(_QWORD *)(a1 + 16);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x17u) )
  {
    WPP_SF_SD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      40,
      (unsigned int)&WPP_5233970d56413ab48eace6095c9c2fb5_Traceguids,
      a1 + 28,
      a3);
  }
  CompartmentById = IppFindCompartmentById(v4, a2);
  v10 = CompartmentById;
  if ( CompartmentById )
  {
    InterfaceByIndex = IppFindInterfaceByIndex((__int64)CompartmentById, a3);
    v12 = InterfaceByIndex;
    if ( !InterfaceByIndex )
    {
      v13 = -1073741275;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
      {
        WPP_SF_SDDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 42, -1073741275, a1 + 28, a3, a2, 37);
      }
      goto LABEL_6;
    }
    v15 = InterfaceByIndex[12];
    if ( v15 )
    {
      if ( IpIpsAcquireServiceChainRundownProtection(InterfaceByIndex[12]) )
      {
        IpsClientInServiceChain = IppFindIpsClientInServiceChain(v15);
        v17 = IpsClientInServiceChain;
        if ( IpsClientInServiceChain )
        {
          v18 = *(_QWORD *)(IpsClientInServiceChain + 24);
          if ( !a4 )
          {
            if ( v18 )
              ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), 1u);
            goto LABEL_22;
          }
          if ( v18 || IpIpsAcquireClientRundownProtection(a1) )
          {
LABEL_22:
            *(_QWORD *)(v17 + 24) = a4;
            v13 = 0;
LABEL_23:
            ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v15 + 16), 1u);
            goto LABEL_6;
          }
          v22 = -1073741661;
          v13 = -1073741661;
          v23 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) == 0 )
          {
            goto LABEL_23;
          }
          v24 = 46;
        }
        else
        {
          v22 = -1073741275;
          v13 = -1073741275;
          v23 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) == 0 )
          {
            goto LABEL_23;
          }
          v24 = 45;
        }
        WPP_SF_SDd(*((_QWORD *)v23 + 3), v24, v22, a1 + 28, a3, v22);
        goto LABEL_23;
      }
      v19 = -1073741661;
      v13 = -1073741661;
      v20 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
      {
        v21 = 44;
        goto LABEL_44;
      }
    }
    else
    {
      v19 = -1073741275;
      v13 = -1073741275;
      v20 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
      {
        v21 = 43;
LABEL_44:
        WPP_SF_SDd(*((_QWORD *)v20 + 3), v21, v19, a1 + 28, a3, v19);
      }
    }
LABEL_6:
    IppDereferenceCompartment(v10);
    if ( v12 )
      IppDereferenceInterface(v12);
    return v13;
  }
  v13 = -1073741275;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x17u) )
  {
    WPP_SF_SDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 41, -1073741275, a1 + 28, a2, 37);
  }
  return v13;
}
