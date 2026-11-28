/*
 * XREFs of GetDataIndexFromFolderType @ 0x1800B8760
 * Callers:
 *     <none>
 * Callees:
 *     __ @ 0x1800B8840 (__.c)
 */

__int64 __fastcall GetDataIndexFromFolderType(__int64 a1, int a2, __int64 a3, int *a4)
{
  int v4; // r11d
  int v6; // r10d
  _QWORD *v8; // rcx
  int v9; // r10d
  int v10; // r11d
  __int64 v11; // rax
  int v12; // ecx
  __int64 result; // rax

  v4 = -1;
  v6 = 0;
  while ( v6 < a2 )
  {
    if ( (unsigned __int8)_(*(_QWORD *)(a1 + 16LL * v6), a3) )
    {
      *a4 = v9;
      return 0LL;
    }
    v11 = *v8 - *(_QWORD *)&FOLDERTYPEID_Generic.Data1;
    if ( *v8 == *(_QWORD *)&FOLDERTYPEID_Generic.Data1 )
      v11 = v8[1] - *(_QWORD *)FOLDERTYPEID_Generic.Data4;
    v12 = v9;
    if ( v11 )
      v12 = v10;
    v6 = v9 + 1;
    v4 = v12;
  }
  result = 2147942487LL;
  if ( v4 != -1 )
  {
    *a4 = v4;
    return 1LL;
  }
  return result;
}
