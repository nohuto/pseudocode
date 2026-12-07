/*
 * XREFs of ?ReleaseDdiEnumerator@DMMVIDPNSOURCEMODESET@@QEAAJPEBU_D3DKMDT_VIDPN_SOURCE_MODE@@@Z
 * Callers:
 *     ?ReleaseModeInfo@DXGDMM_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNSOURCEMODESET__@@QEBU_D3DKMDT_VIDPN_SOURCE_MODE@@@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

__int64 __fastcall DMMVIDPNSOURCEMODESET::ReleaseDdiEnumerator(
        DMMVIDPNSOURCEMODESET *this,
        const struct _D3DKMDT_VIDPN_SOURCE_MODE *a2)
{
  char *v2; // r9
  DMMVIDPNSOURCEMODESET *v3; // rax
  char *v4; // rax
  DMMVIDPNSOURCEMODESET *v5; // r8
  __int64 result; // rax

  if ( !a2 )
  {
    WdLogSingleEntry1(2LL, 0LL);
    WdLogGlobalForLineNumber = 662;
    return 3223192336LL;
  }
  if ( a2[-1].Format.Graphics.Stride != 305419896 )
  {
    WdLogSingleEntry1(2LL, (__int64)(&a2[-1].Format.Text + 4));
    WdLogGlobalForLineNumber = 676;
    return 3223192336LL;
  }
  v2 = (char *)*((_QWORD *)&a2[-1].Format.Text + 3);
  if ( v2 )
  {
    v3 = (DMMVIDPNSOURCEMODESET *)*((_QWORD *)this + 6);
    if ( v3 == (DMMVIDPNSOURCEMODESET *)((char *)this + 48) || (v4 = (char *)v3 - 8) == 0LL )
    {
LABEL_10:
      WdLogSingleEntry2(2LL, (__int64)(&a2[-1].Format.Text + 4), (__int64)this);
      result = 3223192368LL;
      WdLogGlobalForLineNumber = 692;
      return result;
    }
    while ( v4 != v2 )
    {
      v5 = (DMMVIDPNSOURCEMODESET *)*((_QWORD *)v4 + 1);
      v4 = (char *)v5 - 8;
      if ( v5 == (DMMVIDPNSOURCEMODESET *)((char *)this + 48) )
      {
        v4 = 0LL;
      }
      if ( !v4 )
      {
        goto LABEL_10;
      }
    }
  }
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(&a2[-1].Format.Text + 4);
  return 0LL;
}
