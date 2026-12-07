/*
 * XREFs of KiConfigureHeteroMultiCoreProcessors
 * Callers:
 *     KiComputeHeteroConfig
 * Callees:
 *     __security_check_cookie
 *     KiPrepareUpdateCoresHeteroMask
 *     memset_0
 */

__int64 __fastcall KiConfigureHeteroMultiCoreProcessors(__int64 a1, __int64 a2, unsigned int a3, char a4)
{
  __int64 v8; // rdi
  __int64 v9; // rbx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  char v13; // cl
  __int64 result; // rax
  struct _KAFFINITY_EX v15; // [rsp+70h] [rbp-90h] BYREF
  struct _KAFFINITY_EX v16; // [rsp+180h] [rbp+80h] BYREF
  __int64 v17; // [rsp+290h] [rbp+190h] BYREF
  _BYTE v18[264]; // [rsp+298h] [rbp+198h] BYREF
  struct _KAFFINITY_EX v19; // [rsp+3A0h] [rbp+2A0h] BYREF
  struct _KAFFINITY_EX v20; // [rsp+4B0h] [rbp+3B0h] BYREF
  struct _KAFFINITY_EX v21; // [rsp+5C0h] [rbp+4C0h] BYREF

  memset_0(&v19.8, 0, sizeof(v19.8));
  memset_0(v18, 0, 0x100uLL);
  memset_0(&v15.8, 0, sizeof(v15.8));
  memset_0(&v16.8, 0, sizeof(v16.8));
  memset_0(&v21.8, 0, sizeof(v21.8));
  memset_0(&v20.8, 0, sizeof(v20.8));
  *(_QWORD *)&v21.Count = 2097153LL;
  memset_0(&v21.8, 0, sizeof(v21.8));
  *(_QWORD *)&v20.Count = 2097153LL;
  memset_0(&v20.8, 0, sizeof(v20.8));
  *(_QWORD *)&v16.Count = 2097153LL;
  memset_0(&v16.8, 0, sizeof(v16.8));
  *(_QWORD *)&v15.Count = 2097153LL;
  memset_0(&v15.8, 0, sizeof(v15.8));
  *(_QWORD *)&v19.Count = 2097153LL;
  memset_0(&v19.8, 0, sizeof(v19.8));
  v17 = 2097153LL;
  memset_0(v18, 0, 0x100uLL);
  v8 = 0LL;
  do
  {
    v9 = 0LL;
    do
    {
      memset_0(&v21.8, 0, 8LL * v21.Count);
      v21.Count = 1;
      memset_0(&v20.8, 0, 8LL * v20.Count);
      v20.Count = 1;
      memset_0(&v16.8, 0, 8LL * v16.Count);
      v16.Count = 1;
      memset_0(&v15.8, 0, 8LL * v15.Count);
      v15.Count = 1;
      memset_0(&v19.8, 0, 8LL * v19.Count);
      v19.Count = 1;
      memset_0(v18, 0, 8LL * (unsigned __int16)v17);
      v10 = KiDynamicHeteroCpuPolicy[2 * v8 + v9];
      LOWORD(v17) = 1;
      v11 = v10 - 1;
      if ( v11 && (v12 = v11 - 1) != 0 )
      {
        if ( (unsigned int)(v12 - 1) > 1 )
        {
          goto LABEL_9;
        }
        v13 = 0;
      }
      else
      {
        v13 = 1;
      }
      KiPrepareUpdateCoresHeteroMask(
        v13,
        a1,
        v9,
        v8,
        a3,
        a2,
        a4,
        &v21,
        &v20,
        &v19,
        (unsigned __int16 *)&v17,
        &v16,
        &v15);
LABEL_9:
      result = 1LL;
      v9 = (unsigned int)(v9 + 1);
    }
    while ( (int)v9 < 2 );
    v8 = (unsigned int)(v8 + 1);
  }
  while ( (int)v8 < 7 );
  return result;
}
