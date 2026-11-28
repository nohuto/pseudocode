/*
 * XREFs of LfsIsLastRecordRestart @ 0x1402A9528
 * Callers:
 *     LfsFindLastLsn @ 0x1402A7844 (LfsFindLastLsn.c)
 * Callees:
 *     Feature_1006627130__private_IsEnabledDeviceUsageNoInline @ 0x14004DB30 (Feature_1006627130__private_IsEnabledDeviceUsageNoInline.c)
 *     LfsPinOrMapData @ 0x1401B8108 (LfsPinOrMapData.c)
 */

char __fastcall LfsIsLastRecordRestart(__int64 a1, char *a2, __int64 a3)
{
  bool v4; // bl
  __int64 v5; // r9
  ULONG v6; // ecx
  __int64 v7; // rdi
  LARGE_INTEGER v8; // rdx
  __int64 v10; // [rsp+20h] [rbp-68h]
  char v11; // [rsp+90h] [rbp+8h] BYREF
  char *v12; // [rsp+98h] [rbp+10h] BYREF
  int v13; // [rsp+A0h] [rbp+18h] BYREF
  PVOID Bcb; // [rsp+A8h] [rbp+20h] BYREF

  v12 = a2;
  v4 = 0;
  v5 = *((_QWORD *)a2 + 4) << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3);
  v6 = *(_DWORD *)(a1 + 40);
  v7 = (unsigned int)v5 & (v6 - 1);
  v8.QuadPart = v5 & -v6;
  if ( v8.QuadPart == a3 )
  {
    if ( (!(unsigned int)Feature_1006627130__private_IsEnabledDeviceUsageNoInline()
       || (unsigned int)v7 >= *(_DWORD *)(a1 + 80)
       && (unsigned int)v7 + *(unsigned __int16 *)(a1 + 96) <= *(_DWORD *)(a1 + 40))
      && *(_DWORD *)&v12[v7 + 32] == 2 )
    {
      return 1;
    }
  }
  else
  {
    v11 = 0;
    Bcb = 0LL;
    LOBYTE(v10) = 1;
    if ( (int)LfsPinOrMapData(a1, v8, v6, 0, v10, 1, &v11, (PVOID *)&v12, &Bcb, &v13) >= 0 && !v11 )
    {
      if ( (unsigned int)Feature_1006627130__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( (unsigned int)v7 >= *(_DWORD *)(a1 + 80)
          && (unsigned int)v7 + *(unsigned __int16 *)(a1 + 96) <= *(_DWORD *)(a1 + 40) )
        {
          v4 = *(_DWORD *)&v12[v7 + 32] == 2;
        }
      }
      else
      {
        v4 = *(_DWORD *)&v12[v7 + 32] == 2;
      }
    }
    if ( Bcb )
      CcUnpinData(Bcb);
  }
  return v4;
}
