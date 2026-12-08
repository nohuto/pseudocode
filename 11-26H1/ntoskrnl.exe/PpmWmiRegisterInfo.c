/*
 * XREFs of PpmWmiRegisterInfo
 * Callers:
 *     PpmWmiDispatch
 * Callees:
 *     memset_0
 *     RtlStringCbPrintfW
 */

NTSTATUS __fastcall PpmWmiRegisterInfo(int a1, __int64 a2, unsigned int a3, wchar_t *a4, int *a5)
{
  int v5; // ebx
  NTSTATUS result; // eax
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rdx
  int v13; // [rsp+20h] [rbp-38h]

  v5 = 332;
  if ( a3 >= 0x14C )
  {
    memset_0(a4, 0, 0x14CuLL);
    v10 = 0LL;
    *((_DWORD *)a4 + 4) = 8;
    do
    {
      v11 = 16 * v10;
      v12 = 2 * v10++;
      *(GUID *)&a4[v11 + 12] = *(&PpmWmiGuidList)[v12];
      *(_DWORD *)&a4[v11 + 20] = *((_DWORD *)&(&PpmWmiGuidList)[v12] + 3);
      *(_DWORD *)&a4[v11 + 22] = *((_DWORD *)&(&PpmWmiGuidList)[v12] + 2);
      *(_DWORD *)&a4[v11 + 24] = 280;
    }
    while ( v10 != 8 );
    *(_DWORD *)a4 = 332;
    a4[140] = 50;
    v13 = a1;
    result = RtlStringCbPrintfW(a4 + 141, a3 - 282, L"%s%d", L"PPM_Processor_", v13);
    if ( result >= 0 )
    {
      result = 0;
    }
  }
  else
  {
    if ( a3 >= 4 )
    {
      *(_DWORD *)a4 = 332;
      v5 = 4;
    }
    result = STATUS_BUFFER_TOO_SMALL;
  }
  *a5 = v5;
  return result;
}
