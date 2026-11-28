/*
 * XREFs of ?s_GetThumbnailStreamValue@CExtrinsicPropertyStore@@CAJPEAV1@PEAUtagPROPVARIANT@@@Z @ 0x1803BF5D0
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateMemoryStream @ 0x18000845C (SHCreateMemoryStream.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18004DC00 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?s_CopyStreamContents@CExtrinsicPropertyStore@@CAJPEAUIStream@@0@Z @ 0x1803BF558 (-s_CopyStreamContents@CExtrinsicPropertyStore@@CAJPEAUIStream@@0@Z.c)
 */

__int64 __fastcall CExtrinsicPropertyStore::s_GetThumbnailStreamValue(
        struct CExtrinsicPropertyStore *a1,
        struct tagPROPVARIANT *a2)
{
  int v4; // ebx
  IStream *pstm; // [rsp+40h] [rbp-38h] BYREF
  IStream *pstmFrom; // [rsp+48h] [rbp-30h] BYREF

  *(_QWORD *)&a2->vt = 0LL;
  a2->hVal.QuadPart = 0LL;
  a2->bstrblobVal.pData = 0LL;
  v4 = 0;
  if ( *((_DWORD *)a1 + 58) )
    goto LABEL_17;
  pstmFrom = 0LL;
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&pstmFrom);
  v4 = SHManagedCreateStreamOnFile(*((_QWORD *)a1 + 25), 32LL, 0x200000LL, 0LL, 0LL, 0, &pstmFrom);
  if ( v4 >= 0 )
  {
    pstm = 0LL;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&pstm);
    v4 = SHCreateMemoryStream(0LL, 0, &pstm);
    if ( v4 >= 0 )
    {
      v4 = CExtrinsicPropertyStore::s_CopyStreamContents(pstmFrom, pstm);
      if ( v4 >= 0 )
        Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=((__int64 *)a1 + 28, (__int64 *)&pstm);
    }
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&pstm);
  }
  if ( v4 == -2147024894 )
    v4 = 0;
  if ( v4 >= 0 )
    *((_DWORD *)a1 + 58) = 1;
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&pstmFrom);
  if ( v4 >= 0 )
  {
LABEL_17:
    if ( *((_QWORD *)a1 + 28) )
    {
      a2->vt = 66;
      return (unsigned int)(***((__int64 (__fastcall ****)(_QWORD, GUID *, ULONG *))a1 + 28))(
                             *((_QWORD *)a1 + 28),
                             &GUID_0000000c_0000_0000_c000_000000000046,
                             &a2->ulVal);
    }
  }
  return (unsigned int)v4;
}
