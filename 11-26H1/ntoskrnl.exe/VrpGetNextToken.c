/*
 * XREFs of VrpGetNextToken
 * Callers:
 *     VrpCreateNamespaceNode
 *     VrpPreLoadKey
 * Callees:
 *     <none>
 */

__int64 __fastcall VrpGetNextToken(unsigned __int16 *a1, __int64 *a2, UNICODE_STRING *a3)
{
  __int64 result; // rax
  unsigned __int64 v7; // rbx
  __int64 v8; // r8
  __int64 v9; // rcx
  unsigned __int64 v10; // r9
  __int64 v11; // r8
  unsigned __int64 v12; // rdx
  __int64 v13; // rcx

  a3->Length = 0;
  result = *a2;
  v7 = *a1;
  if ( 2 * *a2 < v7 )
  {
    v8 = *((_QWORD *)a1 + 1);
    do
    {
      v9 = 2 * result;
      if ( *(_WORD *)(v8 + 2 * result) != 92 )
      {
        break;
      }
      ++result;
    }
    while ( v9 + 2 < v7 );
  }
  a3->Buffer = (wchar_t *)(2 * result + *((_QWORD *)a1 + 1));
  v10 = *a1;
  if ( 2 * result >= v10 )
  {
    LOWORD(v12) = *a1;
  }
  else
  {
    do
    {
      v11 = 2 * result;
      LOWORD(v12) = v10;
      if ( *(_WORD *)(2 * result + *((_QWORD *)a1 + 1)) == 92 )
      {
        break;
      }
      a3->Length += 2;
      v12 = *a1;
      ++result;
      LOWORD(v10) = *a1;
    }
    while ( v11 + 2 < v12 );
  }
  if ( 2 * result < (unsigned __int64)(unsigned __int16)v12 )
  {
    do
    {
      v13 = 2 * result;
      if ( *(_WORD *)(*((_QWORD *)a1 + 1) + 2 * result) != 92 )
      {
        break;
      }
      ++result;
    }
    while ( v13 + 2 < (unsigned __int64)(unsigned __int16)v12 );
  }
  *a2 = result;
  return result;
}
