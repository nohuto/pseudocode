/*
 * XREFs of sub_140CBAA90
 * Callers:
 *     <none>
 * Callees:
 *     sub_140C95040
 */

void __fastcall sub_140CBAA90(unsigned int *Parameter)
{
  __int64 v1; // [rsp+20h] [rbp-18h]

  LODWORD(v1) = Parameter[6];
  *((_BYTE *)Parameter + 28) = sub_140C95040(*Parameter, Parameter[1], Parameter[2], *((_QWORD *)Parameter + 2), v1);
}
