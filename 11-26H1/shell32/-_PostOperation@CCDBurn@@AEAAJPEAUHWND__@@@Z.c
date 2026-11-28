/*
 * XREFs of ?_PostOperation@CCDBurn@@AEAAJPEAUHWND__@@@Z @ 0x1802CDFF4
 * Callers:
 *     ?_ProgressDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802CE33C (-_ProgressDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800DFFA0 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?_UpdateDiscInfo@CCDBurn@@CAXPEBGHH@Z @ 0x18014FDB0 (-_UpdateDiscInfo@CCDBurn@@CAXPEBGHH@Z.c)
 *     SHPropertyBag_ReadBOOLDef @ 0x18016E888 (SHPropertyBag_ReadBOOLDef.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_EjectCurrentMedia@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1802C9654 (-_EjectCurrentMedia@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_GetBurnXFactor@CCDBurn@@CAXJJPEAJ0@Z @ 0x1802CA93C (-_GetBurnXFactor@CCDBurn@@CAXJJPEAJ0@Z.c)
 *     ?_GetEjectSetting@CCDBurn@@AEAAJPEAH@Z @ 0x1802CB744 (-_GetEjectSetting@CCDBurn@@AEAAJPEAH@Z.c)
 *     ?_GetLowerSpeedString@CCDBurn@@AEAAPEAGHPEBG@Z @ 0x1802CBB18 (-_GetLowerSpeedString@CCDBurn@@AEAAPEAGHPEBG@Z.c)
 *     ?_GetXFactorString@CCDBurn@@CAJJJPEAGI@Z @ 0x1802CC130 (-_GetXFactorString@CCDBurn@@CAJJJPEAGI@Z.c)
 *     ?_SetNextPage@CCDBurn@@AEAAXPEAUHWND__@@H@Z @ 0x1802CF248 (-_SetNextPage@CCDBurn@@AEAAXPEAUHWND__@@H@Z.c)
 */

__int64 __fastcall CCDBurn::_PostOperation(CCDBurn *this, __int64 a2)
{
  IPropertyBag *v4; // rcx
  signed int v5; // edi
  HRESULT v6; // eax
  IPropertyBag *v7; // rcx
  CCDBurn *v8; // rcx
  int v9; // r8d
  __int64 v10; // r8
  unsigned int i; // eax
  unsigned int v12; // edx
  unsigned int v13; // edx
  IPropertyBag *v15; // rcx
  __int64 v16; // rdx
  CCDBurn *v17; // rcx
  unsigned __int16 *LowerSpeedString; // rax
  unsigned __int16 *v19; // rdi
  int v20; // [rsp+20h] [rbp-40h]
  LPCWSTR v21; // [rsp+30h] [rbp-30h] BYREF
  int v22; // [rsp+38h] [rbp-28h] BYREF
  LONG v23; // [rsp+3Ch] [rbp-24h] BYREF
  DWORD value; // [rsp+40h] [rbp-20h] BYREF
  LONG v25; // [rsp+44h] [rbp-1Ch] BYREF
  unsigned __int16 v26[8]; // [rsp+48h] [rbp-18h] BYREF

  v4 = (IPropertyBag *)*((_QWORD *)this + 86);
  v5 = -2147467259;
  value = 0;
  PSPropertyBag_Delete(v4, L"StatusText");
  v6 = PSPropertyBag_ReadDWORD(*((IPropertyBag **)this + 86), L"HR", &value);
  v7 = (IPropertyBag *)*((_QWORD *)this + 86);
  v23 = 0;
  if ( v6 >= 0 )
    v5 = value;
  SHPropertyBag_ReadBOOLDef(v7, L"Erase", &v23, 0);
  if ( v23 )
  {
    CCDBurn::_UpdateDiscInfo((const unsigned __int16 *)this + 66, 0, 1u);
    v9 = ((v5 >> 31) & 1) + 7;
    goto LABEL_29;
  }
  v23 = 0;
  CCDBurn::_GetEjectSetting(v8, &v23);
  if ( !v23 )
  {
    CCDBurn::_UpdateDiscInfo((const unsigned __int16 *)this + 66, 0, 1u);
    if ( v5 != -2147024784 )
      goto LABEL_10;
LABEL_28:
    v9 = 9;
    goto LABEL_29;
  }
  if ( v5 == -2147024784 )
    goto LABEL_28;
  if ( v5 == -1062555342 )
    goto LABEL_12;
  CCDBurn::_EjectCurrentMedia(this, a2, v10);
LABEL_10:
  if ( v5 == -1062599936 )
  {
    v15 = (IPropertyBag *)*((_QWORD *)this + 86);
    v25 = 0;
    v23 = 0;
    if ( PSPropertyBag_ReadLONG(v15, L"WriteSpeed", &v25) >= 0
      && PSPropertyBag_ReadLONG(*((IPropertyBag **)this + 86), L"XConversion", &v23) >= 0 )
    {
      LODWORD(v21) = 0;
      v22 = 0;
      CCDBurn::_GetBurnXFactor(v25, v23, (int *)&v21, &v22);
      if ( (int)CCDBurn::_GetXFactorString((unsigned int)v21, v22, v26, 8u) >= 0 )
      {
        LowerSpeedString = CCDBurn::_GetLowerSpeedString(v17, v16, v26);
        v19 = LowerSpeedString;
        if ( LowerSpeedString )
        {
          PSPropertyBag_WriteStr(*((IPropertyBag **)this + 86), L"StatusText", LowerSpeedString);
          LocalFree(v19);
        }
      }
    }
    v9 = 4;
    goto LABEL_29;
  }
  if ( v5 == -1062599676 )
    goto LABEL_30;
LABEL_12:
  switch ( v5 )
  {
    case -1062555360:
LABEL_30:
      v13 = 12586;
LABEL_26:
      v21 = 0LL;
      if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
                  g_hinst,
                  v13,
                  v10,
                  (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
                  v20,
                  (char *)&v21) >= 0 )
      {
        PSPropertyBag_WriteStr(*((IPropertyBag **)this + 86), L"ChangeFilesText", v21);
        LocalFree((HLOCAL)v21);
      }
      goto LABEL_28;
    case -1062555342:
      v13 = 12595;
      goto LABEL_26;
    case -1062555334:
    case -1062555327:
      v9 = 11;
      break;
    default:
      for ( i = 0; i < 0xB; ++i )
      {
        if ( dword_180660800[2 * i] == v5 )
        {
          v12 = dword_180660800[2 * i + 1];
          if ( v12 )
          {
            v21 = 0LL;
            if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
                        g_hinst,
                        v12,
                        v10,
                        (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
                        v20,
                        (char *)&v21) >= 0 )
            {
              PSPropertyBag_WriteStr(*((IPropertyBag **)this + 86), L"StatusText", v21);
              LocalFree((HLOCAL)v21);
            }
          }
          break;
        }
      }
      v9 = ((v5 >> 31) & 1) + 3;
      break;
  }
LABEL_29:
  CCDBurn::_SetNextPage(this, *((HWND *)this + 87), v9);
  return 0LL;
}
