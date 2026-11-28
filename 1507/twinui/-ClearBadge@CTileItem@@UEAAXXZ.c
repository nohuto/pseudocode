/*
 * XREFs of ?ClearBadge@CTileItem@@UEAAXXZ @ 0x180331490
 * Callers:
 *     ??0CTileItem@@QEAA@XZ @ 0x180331120 (--0CTileItem@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CTileItem::ClearBadge(CTileItem *this)
{
  if ( *((_DWORD *)this + 46) != -1 )
  {
    *((_DWORD *)this + 45) = 0;
    *((_DWORD *)this + 46) = 0;
    *(_QWORD *)((char *)this + 156) = _pfnDefaultDliFailureHook2;
    *((_DWORD *)this + 44) = 1;
  }
}
