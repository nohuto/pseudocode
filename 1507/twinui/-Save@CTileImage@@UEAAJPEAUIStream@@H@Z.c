/*
 * XREFs of ?Save@CTileImage@@UEAAJPEAUIStream@@H@Z @ 0x1803161A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CTileImage::Save(CTileImage *this, struct IStream *a2)
{
  int result; // eax
  _BYTE v5[24]; // [rsp+20h] [rbp-18h] BYREF
  bool pv; // [rsp+58h] [rbp+20h] BYREF

  result = IStream_Write(a2, (char *)this + 40, 4u);
  if ( result >= 0 )
  {
    result = IStream_Write(a2, (char *)this + 44, 4u);
    if ( result >= 0 )
    {
      result = IStream_Write(a2, (char *)this + 48, 4u);
      if ( result >= 0 )
      {
        pv = *((_QWORD *)this + 9) != 0LL;
        result = IStream_Write(a2, &pv, 1u);
        if ( result >= 0 )
        {
          if ( pv )
            result = IStream_WriteStr(a2, *((PCWSTR *)this + 9));
          if ( result >= 0 )
          {
            v5[0] = *((_QWORD *)this + 10) != 0LL;
            result = IStream_Write(a2, v5, 1u);
            if ( result >= 0 )
            {
              if ( v5[0] )
                result = IStream_WriteStr(a2, *((PCWSTR *)this + 10));
              if ( result >= 0 )
              {
                v5[0] = *((_QWORD *)this + 11) != 0LL;
                result = IStream_Write(a2, v5, 1u);
                if ( result >= 0 )
                {
                  if ( v5[0] )
                    return IStream_WriteStr(a2, *((PCWSTR *)this + 11));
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
