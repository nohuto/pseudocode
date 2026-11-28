/*
 * XREFs of _lambda_3322c300c52a74f42647e301082e8d93_::operator() @ 0x180364BA0
 * Callers:
 *     ?DoInvoke@?$InvokeHelper@V_lambda_3322c300c52a74f42647e301082e8d93_@@@CSafeElementProxy@@UEAAXXZ @ 0x1803652B0 (-DoInvoke@-$InvokeHelper@V_lambda_3322c300c52a74f42647e301082e8d93_@@@CSafeElementProxy@@UEAAXXZ.c)
 * Callees:
 *     ??$ElementCast@VCFileSystemElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCFileSystemElement@@@Z @ 0x18034B1D4 (--$ElementCast@VCFileSystemElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCFileSystemElement@@@Z.c)
 *     ?InvalidateThumbnail@CFileSystemElement@@QEAAXXZ @ 0x1803656DC (-InvalidateThumbnail@CFileSystemElement@@QEAAXXZ.c)
 *     ?UpdateThumbnail@CFileSystemElement@@QEAAX_N@Z @ 0x180367338 (-UpdateThumbnail@CFileSystemElement@@QEAAX_N@Z.c)
 *     ?UpdateThumbnailRenderFlags@CFileSystemElement@@QEAAXXZ @ 0x1803674A0 (-UpdateThumbnailRenderFlags@CFileSystemElement@@QEAAXXZ.c)
 *     ?_InitializePaintState@CFileSystemElement@@IEAAXXZ @ 0x1803682C4 (-_InitializePaintState@CFileSystemElement@@IEAAXXZ.c)
 *     ?_PostTileCompletionEvent@CFileSystemElement@@IEAAXXZ @ 0x180368550 (-_PostTileCompletionEvent@CFileSystemElement@@IEAAXXZ.c)
 */

void __fastcall lambda_3322c300c52a74f42647e301082e8d93_::operator()(__int64 a1, __int64 a2)
{
  CFileSystemElement *v3; // rbx
  _RTL_CRITICAL_SECTION *v4; // rdi
  CFileSystemElement *v5; // [rsp+38h] [rbp+10h] BYREF

  if ( (int)ElementCast<CFileSystemElement>(*(_QWORD *)(a2 + 16), &v5) >= 0 )
  {
    v3 = v5;
    v4 = (_RTL_CRITICAL_SECTION *)((char *)v5 + 792);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)v5 + 792));
    if ( *(_QWORD *)(a1 + 8) == *((_QWORD *)v3 + 93) )
    {
      CFileSystemElement::UpdateThumbnailRenderFlags(v3);
      if ( *((_QWORD *)v3 + 56) )
      {
        if ( (*(_BYTE *)a1 & 4) != 0 )
        {
          CFileSystemElement::UpdateThumbnail(v3, 1);
        }
        else if ( (*(_BYTE *)a1 & 8) != 0 )
        {
          if ( *((_DWORD *)v3 + 208) )
          {
            *((_DWORD *)v3 + 208) = 0;
            CFileSystemElement::_InitializePaintState(v3);
            CFileSystemElement::InvalidateThumbnail(v3);
            CFileSystemElement::_PostTileCompletionEvent(v3);
          }
        }
        else
        {
          CFileSystemElement::InvalidateThumbnail(v3);
        }
      }
    }
    LeaveCriticalSection(v4);
  }
}
