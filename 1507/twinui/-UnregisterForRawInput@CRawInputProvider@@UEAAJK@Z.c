/*
 * XREFs of ?UnregisterForRawInput@CRawInputProvider@@UEAAJK@Z @ 0x180009990
 * Callers:
 *     ?_RegisterRawInput@CEdgeUiInput@@AEAAX_N@Z @ 0x1800088E4 (-_RegisterRawInput@CEdgeUiInput@@AEAAX_N@Z.c)
 * Callees:
 *     ?_WantInputType@CRawInputProvider@@AEAA_NW4RAW_INPUT_TYPE@@@Z @ 0x180009180 (-_WantInputType@CRawInputProvider@@AEAA_NW4RAW_INPUT_TYPE@@@Z.c)
 *     ?_EnsureSet@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJXZ @ 0x180009CDC (-_EnsureSet@-$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V-$CDefaultHashPoli.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBK@Z @ 0x18000C6A8 (-s_LookupEntry@-$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V-$CDefaultHashP.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CRawInputProvider::UnregisterForRawInput(CRawInputProvider *this, int a2)
{
  int v3; // r14d
  _DWORD *v4; // rax
  __int64 v5; // rsi
  RAWINPUTDEVICE pRawInputDevices; // [rsp+20h] [rbp-10h] BYREF
  int v8; // [rsp+68h] [rbp+38h] BYREF

  v8 = a2;
  v3 = CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet((char *)this + 40);
  if ( v3 >= 0 )
  {
    v4 = (_DWORD *)CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                     *((_QWORD *)this + 7),
                     *((unsigned int *)this + 11),
                     &v8);
    if ( *v4 == 1 )
    {
      *v4 = 2;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v4 + 4);
      ++*((_DWORD *)this + 12);
      v3 = 0;
      --*((_DWORD *)this + 10);
    }
    else
    {
      v3 = -2147319765;
    }
  }
  if ( *((_BYTE *)this + 73) )
  {
    if ( !CRawInputProvider::_WantInputType((__int64)this - 64, 1) )
    {
      if ( *((_BYTE *)this + 73) )
      {
        *(_DWORD *)&pRawInputDevices.usUsagePage = 131073;
        pRawInputDevices.dwFlags = 1;
        pRawInputDevices.hwndTarget = 0LL;
        if ( RegisterRawInputDevices(&pRawInputDevices, 1u, 0x10u) )
          *((_BYTE *)this + 73) = 0;
      }
    }
  }
  if ( *((_BYTE *)this + 74) )
  {
    if ( !CRawInputProvider::_WantInputType((__int64)this - 64, 2) )
    {
      if ( *((_BYTE *)this + 74) )
      {
        *(_DWORD *)&pRawInputDevices.usUsagePage = 393217;
        pRawInputDevices.dwFlags = 1;
        pRawInputDevices.hwndTarget = 0LL;
        if ( RegisterRawInputDevices(&pRawInputDevices, 1u, 0x10u) )
          *((_BYTE *)this + 74) = 0;
      }
    }
  }
  if ( *((_BYTE *)this + 72) )
  {
    if ( !CRawInputProvider::_WantInputType((__int64)this - 64, 12) )
    {
      if ( *((_BYTE *)this + 72) )
      {
        *(_DWORD *)&pRawInputDevices.usUsagePage = 13;
        pRawInputDevices.dwFlags = 33;
        pRawInputDevices.hwndTarget = 0LL;
        if ( RegisterRawInputDevices(&pRawInputDevices, 1u, 0x10u) )
        {
          v5 = *((_QWORD *)this + 8);
          if ( v5 )
          {
            *((_QWORD *)this + 8) = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
          }
          *((_BYTE *)this + 72) = 0;
        }
      }
    }
  }
  return (unsigned int)v3;
}
