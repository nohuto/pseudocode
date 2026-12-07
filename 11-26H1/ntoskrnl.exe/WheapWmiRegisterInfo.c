/*
 * XREFs of WheapWmiRegisterInfo
 * Callers:
 *     WheaWmiDispatch
 * Callees:
 *     memset_0
 */

__int64 __fastcall WheapWmiRegisterInfo(__int64 a1, unsigned int a2, _DWORD *a3, int *a4)
{
  int v4; // edi
  __int64 result; // rax
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rdx

  v4 = 222;
  if ( a2 >= 0xDE )
  {
    memset_0(a3, 0, 0xDEuLL);
    v8 = 0LL;
    a3[4] = 5;
    do
    {
      v9 = 8 * v8;
      v10 = 2 * v8++;
      *(GUID *)&a3[v9 + 6] = *(&WheapWmiGuidList)[v10];
      a3[v9 + 10] = *((_DWORD *)&(&WheapWmiGuidList)[v10] + 3);
      a3[v9 + 11] = *((_DWORD *)&(&WheapWmiGuidList)[v10] + 2);
      a3[v9 + 12] = 184;
    }
    while ( v8 != 5 );
    *((_WORD *)a3 + 92) = 36;
    *(_OWORD *)((char *)a3 + 186) = *(_OWORD *)L"WHEA_WMI_PROVIDER";
    *(_OWORD *)((char *)a3 + 202) = *(_OWORD *)L"_PROVIDER";
    *(_DWORD *)((char *)a3 + 218) = *(_DWORD *)L"R";
    result = 0LL;
    *a3 = 222;
  }
  else
  {
    if ( a2 >= 4 )
    {
      *a3 = 222;
      v4 = 4;
    }
    result = 3221225507LL;
  }
  *a4 = v4;
  return result;
}
