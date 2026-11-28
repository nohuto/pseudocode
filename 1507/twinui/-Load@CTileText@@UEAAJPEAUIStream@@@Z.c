/*
 * XREFs of ?Load@CTileText@@UEAAJPEAUIStream@@@Z @ 0x180315970
 * Callers:
 *     ?Load@CSubtile@@UEAAJPEAUIStream@@@Z @ 0x180316C00 (-Load@CSubtile@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CTileText::Load(LPVOID *this, struct IStream *a2)
{
  int result; // eax
  char pv; // [rsp+30h] [rbp+8h] BYREF
  char v6; // [rsp+40h] [rbp+18h] BYREF

  result = IStream_Read(a2, this + 5, 4u);
  if ( result >= 0 )
  {
    result = IStream_Read(a2, &pv, 1u);
    if ( result >= 0 )
    {
      if ( pv )
      {
        CoTaskMemFree(this[6]);
        result = IStream_ReadStr(a2, (PWSTR *)this + 6);
      }
      if ( result >= 0 )
      {
        result = IStream_Read(a2, &v6, 1u);
        if ( result >= 0 )
        {
          if ( v6 )
          {
            CoTaskMemFree(this[7]);
            return IStream_ReadStr(a2, (PWSTR *)this + 7);
          }
        }
      }
    }
  }
  return result;
}
