/*
 * XREFs of ?_BindNameAndArtist@CTransportControlsManager@@AEAAJXZ @ 0x1805106D4
 * Callers:
 *     ?OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z @ 0x18050DED0 (-OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z.c)
 *     ?_QueryInitialState@CTransportControlsManager@@AEAAJ_N@Z @ 0x180511900 (-_QueryInitialState@CTransportControlsManager@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     WPP_SF_S @ 0x1801CA300 (WPP_SF_S.c)
 *     WPP_SF_d @ 0x1801F13A0 (WPP_SF_d.c)
 *     ?SetArtistName@CTransportControlsElement@@QEAAJPEBG@Z @ 0x1805094D8 (-SetArtistName@CTransportControlsElement@@QEAAJPEBG@Z.c)
 *     ?SetStreamName@CTransportControlsElement@@QEAAJPEBG@Z @ 0x180509718 (-SetStreamName@CTransportControlsElement@@QEAAJPEBG@Z.c)
 *     ?_UseDefaultTitleIfNessesary@CTransportControlsManager@@AEAAJPEBG0@Z @ 0x180512168 (-_UseDefaultTitleIfNessesary@CTransportControlsManager@@AEAAJPEBG0@Z.c)
 */

__int64 __fastcall CTransportControlsManager::_BindNameAndArtist(CTransportControlsManager *this)
{
  __int64 v1; // rdi
  const unsigned __int16 *puiVal; // r15
  const unsigned __int16 *v3; // rsi
  int v5; // r14d
  _QWORD *v6; // rcx
  unsigned __int16 v7; // dx
  PROPVARIANT v9; // [rsp+30h] [rbp-50h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-38h] BYREF
  PROPVARIANT v11; // [rsp+60h] [rbp-20h] BYREF
  __int64 v12; // [rsp+B0h] [rbp+30h] BYREF
  LPOLESTR lpsz; // [rsp+B8h] [rbp+38h] BYREF

  v1 = *((_QWORD *)this + 6);
  puiVal = 0LL;
  v3 = 0LL;
  memset(&v11, 0, sizeof(v11));
  memset(&v9, 0, sizeof(v9));
  if ( !v1 )
  {
    v5 = -2147467261;
    goto LABEL_52;
  }
  v12 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
  v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v1 + 40LL))(v1, &v12);
  if ( v5 >= 0 )
  {
    v3 = (const unsigned __int16 *)&pszStr1;
    if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v12 + 40LL))(
           v12,
           &PKEY_Title,
           &v11) >= 0 )
    {
      if ( v11.vt == 31 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x18u,
            (__int64)&WPP_823e46da9713810f9a796acc73656cb7_Traceguids,
            v11.puiVal);
        }
        puiVal = v11.puiVal;
      }
      else
      {
        puiVal = (const unsigned __int16 *)&pszStr1;
      }
    }
    memset(&pvar, 0, sizeof(pvar));
    if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v12 + 40LL))(
           v12,
           &PKEY_Media_ClassPrimaryID,
           &pvar) < 0
      || pvar.vt != 31 )
    {
      if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v12 + 40LL))(
             v12,
             &PKEY_Media_SubTitle,
             &v9) >= 0
        && v9.vt == 31 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x1Cu,
            (__int64)&WPP_823e46da9713810f9a796acc73656cb7_Traceguids,
            v9.puiVal);
        }
        v3 = v9.puiVal;
      }
      goto LABEL_44;
    }
    lpsz = 0LL;
    if ( pvar.hVal.QuadPart
      && (CoTaskMemFree(0LL), StringFromCLSID(&ID_MS_MEDIA_SCHEMA_MUSIC, &lpsz) >= 0)
      && CompareStringOrdinal(pvar.bstrVal, -1, lpsz, -1, 1) == 2 )
    {
      if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v12 + 40LL))(
             v12,
             &PKEY_Music_AlbumArtist,
             &v9) >= 0
        && v9.vt == 31 )
      {
        v6 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
        {
          goto LABEL_35;
        }
        v7 = 25;
      }
      else
      {
        if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v12 + 40LL))(
               v12,
               &PKEY_Music_Artist,
               &v9) < 0
          || v9.vt != 31 )
        {
          goto LABEL_36;
        }
        v6 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
        {
LABEL_35:
          v3 = v9.puiVal;
LABEL_36:
          CoTaskMemFree(lpsz);
LABEL_44:
          if ( puiVal )
            v5 = CTransportControlsElement::SetStreamName(*((CTransportControlsElement **)this + 2), puiVal);
          if ( v5 >= 0 && v3 )
            v5 = CTransportControlsElement::SetArtistName(*((DirectUI::Element ***)this + 2), v3);
          PropVariantClear(&pvar);
          goto LABEL_50;
        }
        v7 = 26;
      }
    }
    else
    {
      if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v12 + 40LL))(
             v12,
             &PKEY_Media_SubTitle,
             &v9) < 0
        || v9.vt != 31 )
      {
        goto LABEL_36;
      }
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        goto LABEL_35;
      }
      v7 = 27;
    }
    WPP_SF_S(v6[2], v7, (__int64)&WPP_823e46da9713810f9a796acc73656cb7_Traceguids, v9.puiVal);
    goto LABEL_35;
  }
LABEL_50:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
LABEL_52:
  CTransportControlsManager::_UseDefaultTitleIfNessesary(this, puiVal, v3);
  if ( v5 < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Du, (__int64)&WPP_823e46da9713810f9a796acc73656cb7_Traceguids, v5);
  }
  PropVariantClear(&v9);
  PropVariantClear(&v11);
  return (unsigned int)v5;
}
