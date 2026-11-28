/*
 * XREFs of NtfsLookupModuleForAddress @ 0x14025BC0C
 * Callers:
 *     NtfsBuildCorruptionCtx_CallStack @ 0x140262204 (NtfsBuildCorruptionCtx_CallStack.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsLookupModuleForAddress(__int64 a1, __int64 a2, __int64 a3, _STRING *a4, _DWORD *a5)
{
  unsigned int v7; // ebx
  int v8; // ecx
  unsigned __int16 v9; // si
  unsigned __int16 i; // cx
  unsigned int v11; // esi
  CHAR *PoolWithTag; // rax
  UNICODE_STRING SourceString; // [rsp+28h] [rbp-50h] BYREF
  __int128 v15; // [rsp+38h] [rbp-40h] BYREF
  __int128 v16; // [rsp+48h] [rbp-30h]
  __int64 v17; // [rsp+58h] [rbp-20h]

  a4->Length = 0;
  *(_QWORD *)&SourceString.Length = 0LL;
  v7 = 0;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  SourceString.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)528, 0x200uLL, 0x6346744Eu);
  if ( !SourceString.Buffer )
    goto LABEL_11;
  SourceString.MaximumLength = 512;
  LODWORD(v15) = 40;
  *((_QWORD *)&v16 + 1) = &SourceString;
  v8 = RtlPcToFileImageInfo(a1, &v15);
  if ( (int)(v8 + 0x80000000) < 0 || v8 == -1073741789 )
  {
    if ( v8 < 0 || !SourceString.Length )
      goto LABEL_14;
    v9 = 0;
    for ( i = 0; i < (unsigned __int16)(SourceString.Length >> 1) && SourceString.Buffer[i] != 46; ++i )
      ++v9;
    SourceString.Length = 2 * v9;
    if ( a4->Buffer )
    {
      if ( a4->MaximumLength >= (unsigned int)v9 + 1 )
      {
LABEL_13:
        RtlUnicodeStringToAnsiString(a4, &SourceString, 0);
LABEL_14:
        *a5 = a1 - DWORD2(v15);
        goto LABEL_19;
      }
      ExFreePoolWithTag(a4->Buffer, 0);
      *a4 = 0LL;
    }
    v11 = v9 + 1;
    PoolWithTag = (CHAR *)ExAllocatePoolWithTag(PoolType, v11, 0x6346744Eu);
    a4->Buffer = PoolWithTag;
    if ( !PoolWithTag )
    {
LABEL_11:
      v7 = -1073741670;
      goto LABEL_19;
    }
    a4->MaximumLength = v11;
    goto LABEL_13;
  }
  v7 = v8;
LABEL_19:
  if ( SourceString.Buffer )
    ExFreePoolWithTag(SourceString.Buffer, 0);
  return v7;
}
