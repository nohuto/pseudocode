/*
 * XREFs of ?_SetNameDst@CFSTransfer@@AEAAJPEBG@Z @ 0x18041A984
 * Callers:
 *     ?CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x180412280 (-CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 *     ?CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z @ 0x1804125A0 (-CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z.c)
 *     ?MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z @ 0x180413650 (-MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z.c)
 *     ?_MakeUniqueDestName@CFSTransfer@@AEAA_NXZ @ 0x180419170 (-_MakeUniqueDestName@CFSTransfer@@AEAA_NXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CFSTransfer::_SetNameDst(CFSTransfer *this, char *a2)
{
  LPWSTR *v2; // r14
  int v5; // edi
  const WCHAR *v6; // r8
  __int64 v7; // rax
  WCHAR pszPathOut[264]; // [rsp+20h] [rbp-248h] BYREF

  v2 = (LPWSTR *)((char *)this + 256);
  v5 = 0;
  CoTaskMemFree(*((LPVOID *)this + 32));
  *v2 = 0LL;
  *((_WORD *)this + 140) = 0;
  if ( !a2 || (v5 = StringCchCopyW((char *)this + 280, 260LL, a2), v5 >= 0) )
  {
    v6 = (const WCHAR *)*((_QWORD *)this + 31);
    *((_DWORD *)this + 201) = -2144927714;
    if ( PathCchCombine(pszPathOut, 0x104uLL, v6, (PCWSTR)this + 140) >= 0 )
    {
      if ( (*((_BYTE *)this + 216) & 0x10) == 0 )
        goto LABEL_8;
      v7 = -1LL;
      do
        ++v7;
      while ( pszPathOut[v7] );
      if ( (unsigned __int64)(v7 + 12) <= 0x104 )
      {
LABEL_8:
        *((_DWORD *)this + 201) = 0;
        return (unsigned int)SHStrDupW(pszPathOut, v2);
      }
    }
  }
  return (unsigned int)v5;
}
