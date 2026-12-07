/*
 * XREFs of NtGdiMonoBitmap
 * Callers:
 *     <none>
 * Callees:
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@@Z
 *     ??1SFMALTLOGICALSURFACEREF@@QEAA@XZ
 *     ?bIsMonochrome@XEPALOBJ@@QEBAHXZ
 */

__int64 __fastcall NtGdiMonoBitmap(__int64 a1)
{
  unsigned int IsMonochrome; // ebx
  _BYTE v3[32]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v4; // [rsp+40h] [rbp-18h]
  __int64 v5; // [rsp+68h] [rbp+10h] BYREF

  SURFREF::SURFREF((SURFREF *)v3, a1);
  IsMonochrome = 0;
  if ( v4 )
  {
    v5 = *(_QWORD *)(v4 + 128);
    IsMonochrome = XEPALOBJ::bIsMonochrome((XEPALOBJ *)&v5);
  }
  SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v3);
  return IsMonochrome;
}
