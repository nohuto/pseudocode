/*
 * XREFs of ?Save@CTileText@@UEAAJPEAUIStream@@H@Z @ 0x180315A30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CTileText::Save(CTileText *this, struct IStream *a2)
{
  int result; // eax
  bool pv; // [rsp+30h] [rbp+8h] BYREF
  bool v6; // [rsp+48h] [rbp+20h] BYREF

  result = IStream_Write(a2, (char *)this + 40, 4u);
  if ( result >= 0 )
  {
    pv = *((_QWORD *)this + 6) != 0LL;
    result = IStream_Write(a2, &pv, 1u);
    if ( result >= 0 )
    {
      if ( pv )
        result = IStream_WriteStr(a2, *((PCWSTR *)this + 6));
      if ( result >= 0 )
      {
        v6 = *((_QWORD *)this + 7) != 0LL;
        result = IStream_Write(a2, &v6, 1u);
        if ( result >= 0 && v6 )
          return IStream_WriteStr(a2, *((PCWSTR *)this + 7));
      }
    }
  }
  return result;
}
