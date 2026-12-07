/*
 * XREFs of ?_GetPath@COpenControlPanel@@AEAAJPEBGPEAGI_N@Z
 * Callers:
 *     ?_GetPathWithLegacyCheck@COpenControlPanel@@AEAAJPEBGPEAGI_NPEA_N3@Z
 *     ?GetPath@COpenControlPanel@@UEAAJPEBGPEAGI@Z
 * Callees:
 *     ?_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAGI4IPEAW4tagCPCAT@@PEA_N@Z
 *     ?CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z
 *     ?CPL_GetPreferredView@@YA?AW4CPVIEW@@XZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

__int64 __fastcall COpenControlPanel::_GetPath(
        COpenControlPanel *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned int a4,
        bool a5)
{
  unsigned __int64 v5; // r14
  enum CPVIEW v9; // eax
  enum CPVIEW v10; // ebx
  __int64 result; // rax
  bool v12; // r8
  enum tagCPCAT *v13; // rax
  const unsigned __int16 *v14; // rsi
  unsigned __int16 *v15; // r9
  unsigned __int16 *v16; // r11
  struct IEnumIDList *v17; // [rsp+20h] [rbp-E0h]
  unsigned int v18; // [rsp+30h] [rbp-D0h]
  unsigned int v19; // [rsp+40h] [rbp-C0h]
  bool v20; // [rsp+60h] [rbp-A0h] BYREF
  int v21; // [rsp+64h] [rbp-9Ch] BYREF
  __int128 v22; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v23[80]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v24[264]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 v25[264]; // [rsp+2E0h] [rbp+1E0h] BYREF
  unsigned __int16 v26[264]; // [rsp+4F0h] [rbp+3F0h] BYREF
  unsigned __int16 v27[264]; // [rsp+700h] [rbp+600h] BYREF

  v5 = a4;
  LOBYTE(v9) = CPL_GetPreferredView();
  v10 = v9;
  result = CPL_GetControlPanelPath(v9, v24);
  if ( (int)result >= 0 )
  {
    if ( !a2 )
    {
      result = StringCchCopyW(a3, (unsigned int)v5, v24);
      *((_BYTE *)this + 684) = 0;
      return result;
    }
    v22 = 0LL;
    v20 = 0;
    v21 = 0;
    v12 = (unsigned int)GUIDFromStringW((__int64)a2, (__int64)&v22) == 0;
    if ( a5 || v10 )
    {
      v13 = (enum tagCPCAT *)&v21;
    }
    else
    {
      v13 = 0LL;
    }
    result = COpenControlPanel::_GetAppletPathAndPrimaryCategory(this, a2, v12, 0LL, 0LL, v25, v18, v27, v19, v13, &v20);
    if ( (int)result >= 0 )
    {
      v14 = L"%s\\%d\\::%s";
      if ( v20 )
      {
        if ( v10 )
        {
          LODWORD(v17) = v21;
          result = StringCchPrintfW(a3, v5, L"%s\\%d\\::%s", v24, v17, v25);
        }
        else
        {
          result = StringCchPrintfW(a3, v5, L"%s\\::%s", v24, v25);
        }
      }
      else
      {
        result = StringCchCopyW(a3, v5, v25);
      }
      if ( (int)result >= 0 && a5 )
      {
        if ( v10 )
        {
          v15 = v24;
        }
        else
        {
          result = SHStringFromGUIDW((__int64)&CLSID_ControlPanelCategory, (__int64)v23, 39LL);
          if ( (int)result < 0 )
          {
            return result;
          }
          result = StringCchPrintfW(v26, 0x104uLL, L"::%s", v23);
          if ( (int)result < 0 )
          {
            return result;
          }
          v15 = v26;
        }
        v16 = v25;
        if ( !v20 )
        {
          v16 = v27;
          v14 = L"%s\\%d\\%s";
        }
        LODWORD(v17) = v20 ? v21 : 0;
        return StringCchPrintfW((unsigned __int16 *)this + 82, 0x104uLL, v14, v15, v17, v16);
      }
    }
  }
  return result;
}
