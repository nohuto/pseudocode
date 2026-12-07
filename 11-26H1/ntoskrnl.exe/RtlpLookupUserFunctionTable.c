/*
 * XREFs of RtlpLookupUserFunctionTable
 * Callers:
 *     RtlpLookupFunctionEntryForStackWalks
 * Callees:
 *     MmGetImageInformation
 *     ProbeForRead
 *     RtlImageDirectoryEntryToData
 *     RtlpLookupDynamicUserFunctionTable
 *     RtlpLookupUserFunctionTableInverted
 */

PVOID __fastcall RtlpLookupUserFunctionTable(const void *a1, __int64 a2)
{
  PVOID result; // rax
  PVOID v5; // rsi
  PVOID v6; // rdi
  int v7; // eax
  unsigned int v8; // eax
  __int64 v9; // [rsp+20h] [rbp-48h] BYREF
  PVOID v10; // [rsp+28h] [rbp-40h]
  int v11; // [rsp+80h] [rbp+18h] BYREF
  PVOID BaseOfImage; // [rsp+88h] [rbp+20h] BYREF

  result = (PVOID)RtlpLookupUserFunctionTableInverted((unsigned __int64)a1, a2);
  if ( !result )
  {
    result = (PVOID)RtlpLookupDynamicUserFunctionTable((unsigned __int64)a1, a2);
    v5 = result;
    if ( !result )
    {
      BaseOfImage = 0LL;
      v9 = 0LL;
      if ( (int)MmGetImageInformation(a1, &BaseOfImage, &v9, &v11) >= 0 )
      {
        v6 = BaseOfImage;
        v5 = RtlImageDirectoryEntryToData(BaseOfImage, 1u, 3u, (PULONG)(a2 + 20));
        v10 = v5;
        if ( v5 )
        {
          v8 = *(_DWORD *)(a2 + 20);
          if ( v8 && v8 == 12 * (v8 / 0xCuLL) )
          {
            ProbeForRead(v5, v8, 4u);
          }
          else
          {
            v5 = 0LL;
            v10 = 0LL;
          }
        }
        else
        {
          *(_DWORD *)(a2 + 20) = 0;
        }
        v7 = v9;
      }
      else
      {
        v6 = 0LL;
        v7 = 0;
      }
      *(_QWORD *)(a2 + 8) = v6;
      *(_DWORD *)(a2 + 16) = v7;
      *(_QWORD *)a2 = v5;
      if ( !v5 )
      {
        *(_DWORD *)(a2 + 20) = 0;
      }
      return v5;
    }
  }
  return result;
}
