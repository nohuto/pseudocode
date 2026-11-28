/*
 * XREFs of ?Initialize@CPagedFileLayout@@QEAAJXZ @ 0x180598DA8
 * Callers:
 *     CPagedFileLayout_Create @ 0x180599878 (CPagedFileLayout_Create.c)
 * Callees:
 *     ?Create@?$CDSA_Base@I@@QEAAHH@Z @ 0x180598248 (-Create@-$CDSA_Base@I@@QEAAHH@Z.c)
 */

__int64 __fastcall CPagedFileLayout::Initialize(HDSA *this)
{
  unsigned int v2; // ebx

  v2 = -2147467259;
  if ( CDSA_Base<unsigned int>::Create(this + 9) && CDSA_Base<unsigned int>::Create(this + 10) )
    return 0;
  return v2;
}
