/*
 * XREFs of ?_GetHeadText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z @ 0x180276664
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180272F20 (-OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180276D68 (-_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     AssocElemCreateForClass @ 0x180105A6C (AssocElemCreateForClass.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetActionIdProtocolText@CImmersiveOpenWithUI@@CA_NPEBGW4ACTIONID_STRING_TYPE@1@PEAH@Z @ 0x18027653C (-_GetActionIdProtocolText@CImmersiveOpenWithUI@@CA_NPEBGW4ACTIONID_STRING_TYPE@1@PEAH@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x18053199C (SHFormatResMessageArgAlloc.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_GetHeadText(CImmersiveOpenWithUI *this, unsigned __int16 **a2)
{
  int v3; // eax
  unsigned int v5; // esi
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // ebx
  __int64 v10; // rdi
  __int64 v12; // [rsp+20h] [rbp-20h] BYREF
  __int64 v13; // [rsp+28h] [rbp-18h]
  __int64 v14; // [rsp+30h] [rbp-10h]
  __int64 v15; // [rsp+60h] [rbp+20h] BYREF

  *a2 = 0LL;
  LODWORD(v15) = 0;
  v3 = *((_DWORD *)this + 107);
  if ( (v3 & 1) != 0 )
  {
    v5 = 3101;
  }
  else if ( (v3 & 0x40) == 0 || (*((_BYTE *)this + 408) & 8) != 0 || *((_QWORD *)this + 187) )
  {
    if ( *((_BYTE *)this + 417) && (*((_BYTE *)this + 408) & 0x10) != 0 )
    {
      v5 = 3124;
    }
    else if ( (*((_BYTE *)this + 408) & 8) != 0
           && CImmersiveOpenWithUI::_GetActionIdProtocolText(*((const WCHAR **)this + 34), 0, &v15) )
    {
      v5 = v15;
    }
    else
    {
      v6 = *((_DWORD *)this + 102);
      if ( (v6 & 0x80u) == 0 )
      {
        if ( (v6 & 8) == 0 )
        {
          if ( !*((_BYTE *)this + 423) && (*((_BYTE *)this + 428) & 2) == 0 )
          {
            if ( *((_BYTE *)this + 420) )
            {
              v5 = 3110;
              goto LABEL_25;
            }
            if ( (v6 & 0x40) == 0 || (v6 & 1) != 0 )
            {
              v5 = 3215;
              goto LABEL_25;
            }
          }
          v5 = 3121;
          goto LABEL_25;
        }
        v5 = *((_BYTE *)this + 420) != 0 ? 3106 : 3122;
      }
      else
      {
        v5 = *((_BYTE *)this + 420) != 0 ? 3130 : 3127;
      }
    }
  }
  else
  {
    v5 = 3108;
  }
LABEL_25:
  if ( *((char *)this + 408) >= 0 )
    return (unsigned int)SHFormatResMessageArgAlloc(&_ImageBase, v5, a2, *((_QWORD *)this + 34));
  v15 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v15);
  v9 = AssocElemCreateForClass(v7, *((_QWORD *)this + 34), v8, &v15);
  if ( v9 >= 0 )
  {
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    v10 = v15;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
    v13 = -1LL;
    v14 = -1LL;
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64 *))(*(_QWORD *)v10 + 24LL))(
           v10,
           1507328LL,
           0LL,
           &v12);
    if ( v9 >= 0 )
      v9 = SHFormatResMessageArgAlloc(&_ImageBase, v5, a2, v12);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v15);
  if ( *((char *)this + 408) >= 0 || v9 < 0 )
    return (unsigned int)SHFormatResMessageArgAlloc(&_ImageBase, v5, a2, *((_QWORD *)this + 34));
  return (unsigned int)v9;
}
