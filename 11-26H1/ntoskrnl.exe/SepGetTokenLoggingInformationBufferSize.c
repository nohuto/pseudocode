/*
 * XREFs of SepGetTokenLoggingInformationBufferSize
 * Callers:
 *     SeQueryInformationToken
 * Callees:
 *     <none>
 */

__int64 __fastcall SepGetTokenLoggingInformationBufferSize(
        __int64 a1,
        int *a2,
        _DWORD *a3,
        unsigned int *a4,
        unsigned int *a5)
{
  unsigned int v5; // ebx
  int v7; // r11d
  unsigned int i; // edx
  __int64 v9; // rax
  __int64 v10; // rax
  unsigned int v11; // edx
  __int64 v12; // rax
  unsigned int v13; // ecx

  v5 = *(_DWORD *)(a1 + 124);
  v7 = 16 * v5;
  if ( v5 )
  {
    for ( i = 0; i < v5; ++i )
    {
      v9 = i;
      v7 += (4 * *(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(a1 + 152) + 16 * v9) + 1LL) + 12) & 0xFFFFFFF8;
    }
  }
  v10 = *(_QWORD *)(a1 + 1104);
  v11 = 0;
  if ( v10 )
  {
    v11 = (4 * *(unsigned __int8 *)(v10 + 1) + 15) & 0xFFFFFFF8;
  }
  v12 = *(_QWORD *)(a1 + 152);
  *a2 = v7;
  *a3 = 16 * v5;
  *a4 = v11;
  v13 = (4 * *(unsigned __int8 *)(*(_QWORD *)v12 + 1LL) + 15) & 0xFFFFFFF8;
  *a5 = v13;
  return v7 + v11 + v13 + 80;
}
