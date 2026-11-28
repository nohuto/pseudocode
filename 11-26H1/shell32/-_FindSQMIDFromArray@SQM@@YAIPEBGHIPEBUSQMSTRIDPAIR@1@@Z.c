/*
 * XREFs of ?_FindSQMIDFromArray@SQM@@YAIPEBGHIPEBUSQMSTRIDPAIR@1@@Z @ 0x1805424D4
 * Callers:
 *     ?GetSQMIDForFolderTypeKind@SQM@@YAIAEBU_GUID@@@Z @ 0x180542388 (-GetSQMIDForFolderTypeKind@SQM@@YAIAEBU_GUID@@@Z.c)
 *     ?GetSQMIDForTopView@SQM@@YAIAEBUTOPVIEWKEY@@@Z @ 0x180542434 (-GetSQMIDForTopView@SQM@@YAIAEBUTOPVIEWKEY@@@Z.c)
 *     ?_GetSQMIDForFolderTypeContainerFromItem@SQM@@YAIPEAUIShellItem@@@Z @ 0x1805425A0 (-_GetSQMIDForFolderTypeContainerFromItem@SQM@@YAIPEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall SQM::_FindSQMIDFromArray(LPCWSTR pszStr1, const unsigned __int16 *a2, unsigned int a3, __int64 a4)
{
  unsigned int v4; // edi
  unsigned int v6; // esi
  int v8; // r12d
  WCHAR *v10; // rdx
  WCHAR pszOutBuf[264]; // [rsp+20h] [rbp-248h] BYREF

  v4 = -1;
  v6 = 0;
  v8 = (int)a2;
  while ( v6 < a3 )
  {
    if ( !v8 )
    {
      v10 = *(WCHAR **)(a4 + 16LL * v6);
LABEL_7:
      if ( !StrCmpICW(pszStr1, v10) )
        v4 = *(_DWORD *)(a4 + 16LL * v6 + 8);
      goto LABEL_9;
    }
    if ( SHLoadIndirectString(*(PCWSTR *)(a4 + 16LL * v6), pszOutBuf, 0x104u, 0LL) >= 0 )
    {
      v10 = pszOutBuf;
      goto LABEL_7;
    }
LABEL_9:
    ++v6;
    if ( v4 != -1 )
      return v4;
  }
  return v4;
}
