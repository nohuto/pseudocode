/*
 * XREFs of ?_UpdateSummaryFromValues@COperationStatusTile@@AEAAJ_K0000@Z @ 0x1800C9DB0
 * Callers:
 *     ?RefreshStatusElements@COperationStatusTile@@UEAAJXZ @ 0x1800C8610 (-RefreshStatusElements@COperationStatusTile@@UEAAJXZ.c)
 *     ?_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ @ 0x1802925F4 (-_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ?_UpdateSummary@COperationStatusTile@@AEAAJPEBG@Z @ 0x1800CA3FC (-_UpdateSummary@COperationStatusTile@@AEAAJPEBG@Z.c)
 *     ?AddCommas64@@YAPEAG_JPEAGI@Z @ 0x1800CB7EC (-AddCommas64@@YAPEAG_JPEAGI@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x1800CBA28 (SHFormatResMessageArgAlloc.c)
 *     ?SetSummary@OperationTileElement@@QEAAJPEBG@Z @ 0x180198BA4 (-SetSummary@OperationTileElement@@QEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall COperationStatusTile::_UpdateSummaryFromValues(
        OperationTileElement **this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        LONGLONG qdw)
{
  unsigned int v7; // ecx
  unsigned int v8; // esi
  signed int updated; // ebx
  int v11; // ecx
  unsigned __int16 v12[40]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Buffer[264]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v14[264]; // [rsp+2A0h] [rbp+1A0h] BYREF

  if ( *((_DWORD *)this + 54) == 1 )
  {
    StrFormatByteSizeW(qdw, Buffer, 0x104u);
    AddCommas64(a5, v12, 0x28u);
    LocalFree(0LL);
    updated = SHFormatResMessageArgAlloc(g_hinst);
    if ( updated >= 0 )
    {
      LocalFree(0LL);
      updated = SHFormatResMessageArgAlloc(g_hinst);
      if ( updated >= 0 )
        updated = OperationTileElement::SetSummary(this[19], 0LL);
      LocalFree(0LL);
    }
    goto LABEL_11;
  }
  if ( *((_DWORD *)this + 50) == 3 )
  {
    v11 = *((_DWORD *)this + 36);
    if ( (unsigned int)(v11 - 2) <= 2 || v11 == 8 )
    {
      AddCommas64(a4, v12, 0x28u);
      LocalFree(0LL);
      updated = SHFormatResMessageArgAlloc(g_hinst);
      if ( updated >= 0 )
      {
        LocalFree(0LL);
        updated = SHFormatResMessageArgAlloc(g_hinst);
        if ( updated >= 0 )
          updated = COperationStatusTile::_UpdateSummary((COperationStatusTile *)this, 0LL);
        LocalFree(0LL);
      }
LABEL_11:
      LocalFree(0LL);
      return (unsigned int)updated;
    }
  }
  v7 = *((_DWORD *)this + 125);
  if ( v7 > 0x3E8 )
  {
    v8 = 100;
  }
  else
  {
    v8 = 0;
    if ( v7 )
      v8 = v7 / 0xA;
  }
  if ( LoadStringW(g_hinst, 0x80B0u, Buffer, 260) || (updated = ResultFromKnownLastError(), updated >= 0) )
  {
    updated = StringCchPrintfW(v14, 0x104uLL, Buffer, v8);
    if ( updated >= 0 )
      return (unsigned int)COperationStatusTile::_UpdateSummary((COperationStatusTile *)this, v14);
  }
  return (unsigned int)updated;
}
