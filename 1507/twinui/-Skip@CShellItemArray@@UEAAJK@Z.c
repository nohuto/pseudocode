/*
 * XREFs of ?Skip@CShellItemArray@@UEAAJK@Z @ 0x18057CD20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellItemArray::Skip(CShellItemArray *this, int a2)
{
  unsigned int v2; // r8d
  unsigned int *v4; // rax
  unsigned int v5; // edx

  v2 = 0;
  if ( *((_QWORD *)this + 2) )
    return 2147500037LL;
  v4 = (unsigned int *)*((_QWORD *)this + 2);
  if ( v4 )
    v2 = *v4;
  v5 = *((_DWORD *)this + 6) + a2;
  if ( v5 >= v2 )
    return 1LL;
  *((_DWORD *)this + 6) = v5;
  return 0LL;
}
