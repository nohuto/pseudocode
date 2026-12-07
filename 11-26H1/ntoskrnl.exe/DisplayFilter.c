/*
 * XREFs of DisplayFilter
 * Callers:
 *     <none>
 * Callees:
 *     DisplayBootBitmap
 */

int __fastcall DisplayFilter(unsigned __int8 *a1)
{
  _QWORD *v1; // r8
  int v2; // edx
  __int64 *v3; // rax

  v1 = a1;
  if ( byte_140E0F780 )
  {
    goto LABEL_6;
  }
  a1 = *(unsigned __int8 **)a1;
  v2 = *a1 - 46;
  if ( *a1 == 46 )
  {
    v2 = a1[1];
    a1 = 0LL;
  }
  if ( v2 )
  {
LABEL_6:
    LOBYTE(a1) = 1;
    byte_140E0F780 = 1;
    qword_140E66180 = 0LL;
    LODWORD(v3) = DisplayBootBitmap((__int64)a1);
  }
  else
  {
    v3 = &qword_1400284B8;
    *v1 = &qword_1400284B8;
  }
  return (int)v3;
}
