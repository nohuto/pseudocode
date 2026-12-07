/*
 * XREFs of ?GetData@CBitBucketData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?BuildDestSpecs@CBitBucket@@IEAAPEAXPEAU_IDA@@@Z
 *     ?GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z
 *     __security_check_cookie
 *     DataObj_GetHIDA
 */

__int64 __fastcall CBitBucketData::GetData(struct IDataObject *this, struct tagFORMATETC *a2, struct tagSTGMEDIUM *a3)
{
  unsigned int v4; // ebx
  struct _IDA *HIDA; // rax
  CBitBucket *v6; // rcx
  const void *v7; // rcx
  struct tagSTGMEDIUM v9; // [rsp+20h] [rbp-28h] BYREF

  if ( a2->cfFormat == word_180723ECA && (a2->tymed & 1) != 0 )
  {
    v4 = -2147024809;
    memset(&v9, 0, sizeof(v9));
    HIDA = DataObj_GetHIDA(this, &v9);
    if ( v9.hBitmap )
    {
      a3->hBitmap = (HBITMAP)CBitBucket::BuildDestSpecs(v6, HIDA);
      a3->tymed = 1;
      a3->pUnkForRelease = 0LL;
      ReleaseStgMediumHGLOBAL(v7, &v9);
      return a3->hBitmap == 0LL ? 0x8007000E : 0;
    }
  }
  else
  {
    return (unsigned int)CFSIDLData::GetData(this, a2, a3);
  }
  return v4;
}
