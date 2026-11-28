/*
 * XREFs of ?PmBuildInstanceId@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z @ 0x1400222BC
 * Callers:
 *     ?PmCreatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@KPEAU_PARTITION_INFORMATION_EX@@PEAPEAU_PARTITION_EXTENSION@@@Z @ 0x140028254 (-PmCreatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@KPEAU_PARTITION_.c)
 * Callees:
 *     RtlStringCbPrintfW @ 0x140003D24 (RtlStringCbPrintfW.c)
 */

__int64 __fastcall PmBuildInstanceId(const UNICODE_STRING *a1, _UNICODE_STRING *a2)
{
  unsigned int v4; // r14d
  NTSTATUS v5; // ebx
  unsigned int v6; // eax
  PWCH Buffer; // r8
  WCHAR v8; // cx
  wchar_t *Pool2; // r12

  if ( ((__int64)a2[2].Buffer & 0x200) != 0 )
  {
    v4 = 0;
    v5 = RtlDuplicateUnicodeString(1u, a1 + 30, a2 + 3);
    if ( v5 >= 0 )
    {
      v6 = a2[3].Length >> 1;
      if ( v6 )
      {
        do
        {
          Buffer = a2[3].Buffer;
          v8 = Buffer[v4];
          if ( v8 == 47 || v8 == 92 )
            Buffer[v4] = 95;
          ++v4;
        }
        while ( v4 < v6 );
      }
    }
  }
  else
  {
    Pool2 = (wchar_t *)ExAllocatePool2(258LL, 112LL, 1178758480LL);
    if ( Pool2 )
    {
      v5 = RtlStringCbPrintfW(
             Pool2,
             0x70uLL,
             L"{%08lx-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}#%016I64X",
             LODWORD(a1[13].Buffer),
             WORD2(a1[13].Buffer),
             HIWORD(a1[13].Buffer),
             LOBYTE(a1[14].Length),
             HIBYTE(a1[14].Length),
             LOBYTE(a1[14].MaximumLength),
             HIBYTE(a1[14].MaximumLength),
             *((unsigned __int8 *)&a1[14].MaximumLength + 2),
             *((unsigned __int8 *)&a1[14].MaximumLength + 3),
             *((unsigned __int8 *)&a1[14].MaximumLength + 4),
             *((unsigned __int8 *)&a1[14].MaximumLength + 5),
             *(_QWORD *)&a2[11].Length);
      if ( v5 < 0 )
      {
        ExFreePoolWithTag(Pool2, 0);
      }
      else
      {
        *(_DWORD *)&a2[3].Length = 7340142;
        a2[3].Buffer = (PWCH)Pool2;
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)v5;
}
