/*
 * XREFs of RtlGuardCheckExceptionHandler
 * Callers:
 *     RcFrameConsolidation
 * Callees:
 *     bsearch_s
 *     RtlFailFast2
 *     RtlImageDirectoryEntryToData
 *     RtlImageNtHeaderEx
 *     RtlpxLookupFunctionTable
 */

__int64 __fastcall RtlGuardCheckExceptionHandler(void *a1, char a2, char *a3)
{
  PVOID v6; // rbx
  PVOID v7; // rdx
  rsize_t v8; // r8
  char v9; // al
  int Key; // [rsp+30h] [rbp-48h] BYREF
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+38h] [rbp-40h] BYREF
  PVOID BaseOfImage[2]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v14; // [rsp+50h] [rbp-28h]
  ULONG Size; // [rsp+98h] [rbp+20h] BYREF

  Key = 0;
  if ( !LdrSystemDllInitBlock.CfgBitMap || (LdrSystemDllInitBlock.Flags & 1) != 0 )
  {
    if ( a3 )
    {
      *a3 = 1;
    }
  }
  else
  {
    v6 = (PVOID)*((_QWORD *)&xmmword_1801DD450 + 1);
    v14 = 0LL;
    *(_OWORD *)BaseOfImage = 0LL;
    if ( (unsigned __int64)a1 < *((_QWORD *)&xmmword_1801DD450 + 1)
      || (unsigned __int64)a1 >= *((_QWORD *)&xmmword_1801DD450 + 1) + (unsigned __int64)(unsigned int)qword_1801DD460 )
    {
      RtlpxLookupFunctionTable(a1, (__int64)BaseOfImage);
      v6 = BaseOfImage[1];
    }
    if ( v6
      && (Size = 0,
          OutHeaders = 0LL,
          RtlImageNtHeaderEx(1u, v6, 0LL, &OutHeaders),
          (v7 = RtlImageDirectoryEntryToData(v6, 1u, 0xAu, &Size)) != 0LL)
      && Size
      && Size == *(_DWORD *)v7
      && OutHeaders->FileHeader.Machine == 0x8664
      && *(_DWORD *)v7 >= 0x118u
      && (*((_DWORD *)v7 + 36) & 0x400000) != 0
      && *((_QWORD *)v7 + 33) > (unsigned __int64)v6
      && ((Key = (_DWORD)a1 - (_DWORD)v6, (v8 = *((_QWORD *)v7 + 34)) == 0)
       || !bsearch_s(
             &Key,
             *((const void **)v7 + 33),
             v8,
             (unsigned int)((*((_DWORD *)v7 + 36) >> 28) + 4),
             RtlpTargetCompare,
             0LL)) )
    {
      v9 = 0;
      if ( !a2 )
      {
        RtlFailFast2(0x26u, (__int64)a1);
      }
    }
    else
    {
      v9 = 1;
    }
    if ( a3 )
    {
      *a3 = v9;
    }
  }
  return 0LL;
}
