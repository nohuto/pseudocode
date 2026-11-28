/*
 * XREFs of ?Load@CTileImage@@UEAAJPEAUIStream@@@Z @ 0x180316070
 * Callers:
 *     ?Load@CSubtile@@UEAAJPEAUIStream@@@Z @ 0x180316C00 (-Load@CSubtile@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CTileImage::Load(LPVOID *this, struct IStream *a2)
{
  int result; // eax
  char pv; // [rsp+30h] [rbp+8h] BYREF
  char v6; // [rsp+40h] [rbp+18h] BYREF

  result = IStream_Read(a2, this + 5, 4u);
  if ( result >= 0 )
  {
    result = IStream_Read(a2, (char *)this + 44, 4u);
    if ( result >= 0 )
    {
      result = IStream_Read(a2, this + 6, 4u);
      if ( result >= 0 )
      {
        result = IStream_Read(a2, &pv, 1u);
        if ( result >= 0 )
        {
          if ( pv )
          {
            CoTaskMemFree(this[9]);
            result = IStream_ReadStr(a2, (PWSTR *)this + 9);
          }
          if ( result >= 0 )
          {
            result = IStream_Read(a2, &v6, 1u);
            if ( result >= 0 )
            {
              if ( v6 )
              {
                CoTaskMemFree(this[10]);
                result = IStream_ReadStr(a2, (PWSTR *)this + 10);
              }
              if ( result >= 0 )
              {
                result = IStream_Read(a2, &v6, 1u);
                if ( result >= 0 )
                {
                  if ( v6 )
                  {
                    CoTaskMemFree(this[11]);
                    return IStream_ReadStr(a2, (PWSTR *)this + 11);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return result;
}
