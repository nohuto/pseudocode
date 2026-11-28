/*
 * XREFs of ?_UpdateSummary@COperationStatusTile@@AEAAJPEBG@Z @ 0x1800CA3FC
 * Callers:
 *     ?_UpdateSummaryFromValues@COperationStatusTile@@AEAAJ_K0000@Z @ 0x1800C9DB0 (-_UpdateSummaryFromValues@COperationStatusTile@@AEAAJ_K0000@Z.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x1800CBA28 (SHFormatResMessageArgAlloc.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800DFFA0 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?SetSummary@OperationTileElement@@QEAAJPEBG@Z @ 0x180198BA4 (-SetSummary@OperationTileElement@@QEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall COperationStatusTile::_UpdateSummary(COperationStatusTile *this, const unsigned __int16 *a2)
{
  int v4; // edx
  int v5; // ebx
  int v7; // [rsp+20h] [rbp-28h]
  HLOCAL hMem; // [rsp+30h] [rbp-18h] BYREF

  v4 = *((_DWORD *)this + 54);
  if ( v4 == 2 || v4 == 4 || v4 == 5 || v4 == 6 || v4 == 8 )
  {
    LocalFree(0LL);
    hMem = 0LL;
    v5 = SHFormatResMessageArgAlloc(g_hinst);
    if ( v5 >= 0 )
      v5 = OperationTileElement::SetSummary(*((OperationTileElement **)this + 19), (const unsigned __int16 *)hMem);
    LocalFree(hMem);
  }
  else if ( v4 == 3 )
  {
    hMem = 0LL;
    LocalFree(0LL);
    v5 = TResourceStringAllocCopyEx<unsigned short *>(g_hinst, v7, &hMem);
    if ( v5 >= 0 )
      v5 = OperationTileElement::SetSummary(*((OperationTileElement **)this + 19), (const unsigned __int16 *)hMem);
    LocalFree(hMem);
  }
  else
  {
    return (unsigned int)OperationTileElement::SetSummary(*((OperationTileElement **)this + 19), a2);
  }
  return (unsigned int)v5;
}
