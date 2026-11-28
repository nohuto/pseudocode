/*
 * XREFs of ?DisplayName@CImageData@@UEAAJPEAGI@Z @ 0x180455AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?DisplayName@CDecodeStream@@QEAAJPEAGI@Z @ 0x1804559E4 (-DisplayName@CDecodeStream@@QEAAJPEAGI@Z.c)
 */

__int64 __fastcall CImageData::DisplayName(CImageData *this, unsigned __int16 *a2, unsigned int a3)
{
  unsigned int v3; // r9d
  const WCHAR *v4; // rcx

  v3 = -2147467259;
  *a2 = 0;
  v4 = (const WCHAR *)*((_QWORD *)this + 9);
  if ( v4 )
    return (unsigned int)CDecodeStream::DisplayName(v4, a2, a3);
  return v3;
}
