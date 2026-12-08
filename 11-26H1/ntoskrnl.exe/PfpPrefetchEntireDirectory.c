/*
 * XREFs of PfpPrefetchEntireDirectory
 * Callers:
 *     PfSnPrefetchMetadata
 * Callees:
 *     IopQueryXxxInformation
 *     IopXxxControlFile
 *     PfpOpenHandleClose
 *     PfpOpenHandleCreate
 */

__int64 PfpPrefetchEntireDirectory(__int64 a1, __int64 a2, unsigned int *a3, __int64 a4, OBJECT_ATTRIBUTES *a5, ...)
{
  HANDLE RootDirectory; // r9
  PUNICODE_STRING ObjectName; // r8
  int v10; // eax
  __int64 v11; // rdi
  int v12; // esi
  ULONG_PTR v13; // rsi
  SIZE_T NumberOfBytes; // [rsp+38h] [rbp-51h]
  SIZE_T Length; // [rsp+48h] [rbp-41h]
  __int64 v17; // [rsp+60h] [rbp-29h] BYREF
  __int64 v18[2]; // [rsp+68h] [rbp-21h] BYREF
  int v19[2]; // [rsp+78h] [rbp-11h] BYREF
  ULONG_PTR BugCheckParameter2[2]; // [rsp+80h] [rbp-9h]
  __int64 v21; // [rsp+90h] [rbp+7h]
  va_list va; // [rsp+108h] [rbp+7Fh] BYREF

  va_start(va, a5);
  v17 = 0LL;
  RootDirectory = a5->RootDirectory;
  ObjectName = a5->ObjectName;
  *(_QWORD *)v19 = 0LL;
  *(_OWORD *)v18 = 0LL;
  v21 = 0x200000000LL;
  *(_OWORD *)BugCheckParameter2 = 0LL;
  v10 = PfpOpenHandleCreate((__int64)v19, a1, (__int64)ObjectName, (__int64)RootDirectory, 1048577, 16417, 0, a2);
  v11 = v21;
  v12 = v10;
  if ( v10 >= 0 )
  {
    if ( a4 )
    {
      v13 = BugCheckParameter2[0];
      if ( (int)IopQueryXxxInformation(BugCheckParameter2[0], 6, 8u, 0, (__int64)&v17, (__int64 *)va, 1) >= 0 )
      {
        *(_QWORD *)(a4 + 12) = v17;
        *(_QWORD *)a4 = *(_QWORD *)(v13 + 24);
        *(_DWORD *)(a4 + 8) = v11;
      }
    }
    LODWORD(Length) = 0;
    LODWORD(NumberOfBytes) = 8 * a3[1] + 16;
    v12 = IopXxxControlFile(*(void **)v19, 0LL, 0LL, 0LL, v18, 0x90120u, a3, NumberOfBytes, 0LL, Length, 0);
    if ( v12 >= 0 )
    {
      v12 = 0;
    }
  }
  if ( (v11 & 0x400000000LL) != 0 )
  {
    PfpOpenHandleClose(v19, a1);
  }
  return (unsigned int)v12;
}
