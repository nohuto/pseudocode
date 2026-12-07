/*
 * XREFs of StorPortRegistryRead
 * Callers:
 *     <none>
 * Callees:
 *     PortBuildRegKeyName
 *     PortMiniportRegistryRead
 *     StorpPortRegistryValidate
 */

char __fastcall StorPortRegistryRead(
        PVOID VirtualAddress,
        PCSZ SourceString,
        int a3,
        int a4,
        __int64 a5,
        unsigned int *a6)
{
  int **v10; // rax
  int *v11; // rcx
  int v12; // edx
  _DWORD *v13; // rbx
  __int64 v14; // r14
  int v15; // edx
  __int64 v16; // r10
  __int64 v17; // r11
  unsigned int v18; // eax
  char v19; // si
  int v20; // eax
  UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-30h] BYREF
  UNICODE_STRING Destination; // [rsp+30h] [rbp-20h] BYREF
  STRING DestinationString; // [rsp+40h] [rbp-10h] BYREF

  Destination = 0LL;
  UnicodeString = 0LL;
  if ( KeGetCurrentIrql() )
  {
    goto LABEL_21;
  }
  if ( !MmIsAddressValid(VirtualAddress) )
  {
    goto LABEL_21;
  }
  v10 = (int **)*((_QWORD *)VirtualAddress - 2);
  if ( !v10 )
  {
    goto LABEL_21;
  }
  v11 = *v10;
  if ( !*v10 )
  {
    goto LABEL_21;
  }
  v12 = *v11;
  if ( ((_DWORD)v10[31] & 1) == 0 )
  {
    if ( v12 == 1094997074 )
    {
      v13 = v11 + 518;
      goto LABEL_8;
    }
LABEL_21:
    *a6 = 0;
    return 0;
  }
  if ( v12 != 1314275652 )
  {
    goto LABEL_21;
  }
  v13 = v11 + 230;
LABEL_8:
  v14 = *((_QWORD *)v11 + 2);
  if ( !StorpPortRegistryValidate((__int64)v13, a5, a6) )
  {
    return 0;
  }
  v18 = *a6;
  v19 = 0;
  v13[13] = v15 - v13[8];
  v13[11] = v18;
  if ( !v16 )
  {
    v16 = v17;
  }
  *a6 = 0;
  if ( PortBuildRegKeyName((PCUNICODE_STRING)(v14 + 40), &Destination, *(_DWORD *)(v16 + 56), a3) >= 0 )
  {
    DestinationString = 0LL;
    RtlInitAnsiString(&DestinationString, SourceString);
    if ( RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u) >= 0 )
    {
      v20 = PortMiniportRegistryRead((__int64)&Destination, (__int64)&UnicodeString, a4, (__int64)v13);
      if ( v20 >= 0 )
      {
        v19 = 1;
        *a6 = v13[11];
      }
      else if ( v20 == -1073741789 )
      {
        *a6 = v13[12];
      }
      else
      {
        *a6 = 0;
      }
    }
  }
  if ( UnicodeString.Buffer )
  {
    RtlFreeUnicodeString(&UnicodeString);
  }
  if ( Destination.Buffer )
  {
    RtlFreeUnicodeString(&Destination);
  }
  return v19;
}
