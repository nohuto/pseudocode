/*
 * XREFs of ?HasRawRenderableNonDefaultAppSpace@CTileItem@@UEAA_NXZ @ 0x180332210
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

bool __fastcall CTileItem::HasRawRenderableNonDefaultAppSpace(CTileItem *this)
{
  __int64 v1; // r14
  char v2; // di

  v1 = *((_QWORD *)this + 24);
  v2 = 0;
  if ( v1 && (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 24LL))(*((_QWORD *)this + 24)) )
    return *((_DWORD *)this + 50) != 0;
  return v2;
}
