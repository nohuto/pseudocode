/*
 * XREFs of ?GetProgID@CAssocHandler@@UEAAJPEAPEAG@Z @ 0x180003380
 * Callers:
 *     ?GetInternalProgID@CAssocHandler@@UEAAJPEAPEAG@Z @ 0x180003270 (-GetInternalProgID@CAssocHandler@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CAssocHandler::GetProgID(CAssocHandler *this, unsigned __int16 **a2)
{
  unsigned int v2; // r9d
  __int64 v3; // r8
  __int64 v4; // r9

  v2 = -2147467259;
  *a2 = 0LL;
  if ( (unsigned int)(*((_DWORD *)this + 10) - 1) <= 1 )
  {
    v3 = *((_QWORD *)this + 9);
    if ( v3 )
    {
      v4 = -1LL;
      do
        ++v4;
      while ( *(_WORD *)(v3 + 2 * v4) );
      return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>((_DWORD)this, (_DWORD)a2, v3, v4);
    }
  }
  return v2;
}
