/*
 * XREFs of ?HasRenderableAppSpace@CTileItem@@UEAA_NXZ @ 0x180332280
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall CTileItem::HasRenderableAppSpace(CTileItem *this)
{
  __int64 v1; // r14
  char v2; // di

  v1 = *((_QWORD *)this + 24);
  v2 = 0;
  if ( v1 && (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 24LL))(*((_QWORD *)this + 24))
    || (*((_BYTE *)this + 112) & 0x70) != 0 )
  {
    return 1;
  }
  return v2;
}
