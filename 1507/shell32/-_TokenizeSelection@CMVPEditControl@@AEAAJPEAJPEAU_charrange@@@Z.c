/*
 * XREFs of ?_TokenizeSelection@CMVPEditControl@@AEAAJPEAJPEAU_charrange@@@Z @ 0x180376774
 * Callers:
 *     ?_TokenizeFreeText@CMVPEditControl@@AEAAJJ@Z @ 0x180376624 (-_TokenizeFreeText@CMVPEditControl@@AEAAJJ@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004F208 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x18005252C (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_AdjustPosition@CMVPEditControl@@AEAAXPEAU_charrange@@JJJ@Z @ 0x180371A40 (-_AdjustPosition@CMVPEditControl@@AEAAXPEAU_charrange@@JJJ@Z.c)
 *     ?_GetEndOfTokenString@CMVPEditControl@@AEAAXPEBGJJPEAJ1PEAG@Z @ 0x180373354 (-_GetEndOfTokenString@CMVPEditControl@@AEAAXPEBGJJPEAJ1PEAG@Z.c)
 *     ?_InsertValue@CMVPEditControl@@AEAAJPEBGKG@Z @ 0x180373DBC (-_InsertValue@CMVPEditControl@@AEAAJPEBGKG@Z.c)
 *     ?_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z @ 0x180375D74 (-_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z.c)
 *     ?_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z @ 0x1803763AC (-_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z.c)
 *     ?_UpdateCurrentText@CMVPEditControl@@AEAAJXZ @ 0x1803769E0 (-_UpdateCurrentText@CMVPEditControl@@AEAAJXZ.c)
 */

__int64 __fastcall CMVPEditControl::_TokenizeSelection(CMVPEditControl *this, int *a2, struct _charrange *a3)
{
  HWND v4; // rcx
  int v5; // edi
  int *v6; // rbx
  int cchDest; // esi
  void *v8; // rcx
  __int64 v9; // rdx
  void *v10; // rcx
  int v11; // r14d
  __int64 v12; // r12
  int v13; // eax
  char *v14; // r15
  HWND v15; // rcx
  char *v16; // rbx
  unsigned int v17; // ebx
  int inserted; // eax
  CMVPEditControl *v19; // rcx
  int v20; // r12d
  HWND v21; // rdi
  unsigned int v22; // ebx
  HWND v23; // rcx
  int v24; // r9d
  int v25; // r8d
  unsigned __int16 v27[2]; // [rsp+40h] [rbp-40h] BYREF
  int v28; // [rsp+44h] [rbp-3Ch]
  int v29; // [rsp+48h] [rbp-38h] BYREF
  int v30; // [rsp+4Ch] [rbp-34h] BYREF
  LPWSTR lpDestStr; // [rsp+50h] [rbp-30h] BYREF
  int *v32; // [rsp+58h] [rbp-28h]
  struct _charrange *v33; // [rsp+60h] [rbp-20h]
  int wParam; // [rsp+68h] [rbp-18h] BYREF
  int wParam_4; // [rsp+6Ch] [rbp-14h] BYREF
  LPWSTR lpString; // [rsp+70h] [rbp-10h] BYREF

  v33 = a3;
  v4 = (HWND)*((_QWORD *)this + 44);
  v5 = 0;
  v28 = 0;
  v6 = a2;
  v32 = a2;
  cchDest = GetWindowTextLengthW(v4) + 1;
  v11 = _AllocArray<unsigned short,CTCoAllocPolicy>(v8, 1u, (unsigned int)cchDest, (void **)&lpString);
  if ( v11 >= 0 )
  {
    v12 = cchDest;
    v13 = _AllocStringWorker<CTLocalAllocPolicy>(v10, v9, 0LL, cchDest, 1LL, (void **)&lpDestStr);
    v14 = (char *)lpString;
    v11 = v13;
    if ( v13 >= 0 )
    {
      GetWindowTextW(*((HWND *)this + 44), lpString, cchDest);
      v15 = (HWND)*((_QWORD *)this + 44);
      wParam = 0;
      SendMessageW(v15, 0xB0u, (WPARAM)&wParam, (LPARAM)&wParam_4);
      while ( wParam < wParam_4 )
      {
        v16 = (char *)lpDestStr;
        if ( cchDest != LCMapStringW(0x400u, 0x400000u, (LPCWSTR)v14, cchDest, lpDestStr, cchDest) )
          StringCchCopyW(v16, v12, v14);
        CMVPEditControl::_GetEndOfTokenString(
          (PCWSTR *)this,
          (const unsigned __int16 *)v16,
          wParam,
          wParam_4,
          &v30,
          &v29,
          v27);
        v17 = v30 - wParam;
        lpString = (LPWSTR)__PAIR64__(v29, wParam);
        CMVPEditControl::_SetSelEx(this, (const struct _charrange *)&lpString);
        inserted = CMVPEditControl::_InsertValue(this, (const unsigned __int16 *)&v14[2 * wParam], v17, v27[0]);
        v11 = inserted;
        if ( inserted < 0 )
          break;
        if ( inserted )
        {
          v21 = (HWND)*((_QWORD *)this + 44);
          v20 = 0;
          v22 = SendMessageW(v21, 0xB8u, 0LL, 0LL);
          CMVPEditControl::_ReplaceSel((HWND *)this, &pvParam, 1);
          SendMessageW(v21, 0xB9u, v22, 0LL);
          v5 = v28;
        }
        else
        {
          v20 = 1;
        }
        CMVPEditControl::_AdjustPosition(v19, v33, wParam, v29, v20);
        v23 = (HWND)*((_QWORD *)this + 44);
        wParam_4 += v25 + v20 - v24;
        wParam = v20 + v25;
        GetWindowTextW(v23, (LPWSTR)v14, cchDest);
        v5 += v20;
        v12 = cchDest;
        v28 = v5;
      }
      CMVPEditControl::_UpdateCurrentText(this);
      LocalFree(lpDestStr);
      v6 = v32;
    }
    CoTaskMemFree(v14);
  }
  if ( v6 )
    *v6 = v5;
  return (unsigned int)v11;
}
