/*
 * XREFs of ?LockMinimumWidth@CTileLayout@@UEAAX_N@Z @ 0x180596AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateLayout@CTileLayout@@UEAAXXZ @ 0x180117EB0 (-UpdateLayout@CTileLayout@@UEAAXXZ.c)
 */

void __fastcall CTileLayout::LockMinimumWidth(CTileLayout *this, char a2)
{
  *((_QWORD *)this + 69) = *(_QWORD *)((char *)this + 492);
  *((_BYTE *)this + 548) = a2;
  if ( !a2 )
  {
    *((_BYTE *)this + 28) = 1;
    CTileLayout::UpdateLayout(this);
  }
}
