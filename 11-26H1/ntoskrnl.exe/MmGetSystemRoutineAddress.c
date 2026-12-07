/*
 * XREFs of MmGetSystemRoutineAddress
 * Callers:
 *     DifMmGetSystemRoutineAddressWrapper
 *     HalpCmciLoadThresholdConfiguration
 *     HalpDmaCvmQueryRegistryKeys
 *     HalpMcEnumerateAndSetPatchConfig
 *     HalpMcGetLoadConfiguration
 *     HalpMcGetRollbackRequest
 *     HalpPmuArbiterQueryRegistryQuantum
 * Callees:
 *     MiEnableExportCallers
 *     RtlImageDirectoryEntryToData
 */

PVOID __stdcall MmGetSystemRoutineAddress(PUNICODE_STRING SystemRoutineName)
{
  char *v1; // rbx
  char *v3; // rax
  char *v4; // r8
  int v5; // edi
  char *v6; // rbp
  int v7; // edx
  unsigned __int16 Length; // si
  wchar_t *Buffer; // r11
  int v10; // r9d
  __int64 v11; // r14
  char *v12; // r10
  wchar_t v13; // cx
  int v14; // ecx
  wchar_t v15; // cx
  int v16; // eax
  char *v17; // rax
  char *v18; // rdi
  char *v19; // rax
  char *v20; // rbx
  char *v21; // r8
  int v22; // esi
  char *v23; // r14
  int v24; // edx
  unsigned __int16 v25; // bp
  wchar_t *v26; // r11
  int v27; // r9d
  __int64 v28; // r15
  char *v29; // r10
  wchar_t v30; // cx
  int v32; // ecx
  wchar_t v33; // cx
  int v34; // eax
  char *v35; // rax
  ULONG Size; // [rsp+58h] [rbp+10h] BYREF
  char *v37; // [rsp+60h] [rbp+18h]

  v1 = (char *)PsNtosImageBase;
  Size = 0;
  v3 = (char *)RtlImageDirectoryEntryToData(PsNtosImageBase, 1u, 0, &Size);
  v4 = v3;
  if ( v3 )
  {
    v5 = 0;
    v6 = &v1[*((unsigned int *)v3 + 8)];
    v7 = *((_DWORD *)v3 + 6) - 1;
    while ( v7 >= v5 )
    {
      Length = SystemRoutineName->Length;
      Buffer = SystemRoutineName->Buffer;
      v10 = (v5 + v7) >> 1;
      v11 = v10;
      v12 = &v1[*(unsigned int *)&v6[4 * v10]];
      if ( SystemRoutineName->Length < 2u )
      {
        v13 = 0;
      }
      else
      {
        v13 = *Buffer;
      }
      v14 = v13 - (unsigned __int8)*v12;
      if ( !v14 )
      {
        do
        {
          if ( !*v12 )
          {
            break;
          }
          ++Buffer;
          ++v12;
          Length -= 2;
          v15 = Length < 2u ? 0 : *Buffer;
          v14 = v15 - (unsigned __int8)*v12;
        }
        while ( !v14 );
        v11 = v10;
      }
      v16 = (v14 > 0) - ((unsigned int)v14 >> 31);
      if ( v16 >= 0 )
      {
        if ( v16 <= 0 )
        {
          v17 = &v1[*((unsigned int *)v4 + 9)];
          if ( (unsigned int)*(unsigned __int16 *)&v17[2 * v11] >= *((_DWORD *)v4 + 5) )
          {
            break;
          }
          v20 = &v1[*(unsigned int *)&v1[4 * *(unsigned __int16 *)&v17[2 * v11] + *((unsigned int *)v4 + 7)]];
          if ( v20 > v4 && v20 < &v4[Size] )
          {
            break;
          }
          if ( !v20 )
          {
            break;
          }
          goto LABEL_25;
        }
        v5 = v10 + 1;
      }
      else
      {
        if ( !v10 )
        {
          break;
        }
        v7 = v10 - 1;
      }
    }
  }
  v18 = (char *)PsHalImageBase;
  Size = 0;
  v19 = (char *)RtlImageDirectoryEntryToData(PsHalImageBase, 1u, 0, &Size);
  v20 = 0LL;
  v37 = v19;
  v21 = v19;
  if ( v19 )
  {
    v22 = 0;
    v23 = &v18[*((unsigned int *)v19 + 8)];
    v24 = *((_DWORD *)v19 + 6) - 1;
    while ( v24 >= v22 )
    {
      v25 = SystemRoutineName->Length;
      v26 = SystemRoutineName->Buffer;
      v27 = (v22 + v24) >> 1;
      v28 = v27;
      v29 = &v18[*(unsigned int *)&v23[4 * v27]];
      if ( SystemRoutineName->Length >= 2u )
      {
        v30 = *v26;
      }
      else
      {
        v30 = 0;
      }
      v32 = v30 - (unsigned __int8)*v29;
      if ( !v32 )
      {
        do
        {
          if ( !*v29 )
          {
            break;
          }
          ++v26;
          ++v29;
          v25 -= 2;
          v33 = v25 < 2u ? 0 : *v26;
          v32 = v33 - (unsigned __int8)*v29;
        }
        while ( !v32 );
        v21 = v37;
        v28 = v27;
      }
      v34 = (v32 > 0) - ((unsigned int)v32 >> 31);
      if ( v34 < 0 )
      {
        if ( !v27 )
        {
          break;
        }
        v24 = v27 - 1;
      }
      else
      {
        if ( v34 <= 0 )
        {
          v35 = &v18[*((unsigned int *)v21 + 9)];
          if ( (unsigned int)*(unsigned __int16 *)&v35[2 * v28] < *((_DWORD *)v21 + 5) )
          {
            v20 = &v18[*(unsigned int *)&v18[4 * *(unsigned __int16 *)&v35[2 * v28] + *((unsigned int *)v21 + 7)]];
            if ( v20 > v21 && v20 < &v21[Size] )
            {
              v20 = 0LL;
            }
          }
          break;
        }
        v22 = v27 + 1;
      }
    }
  }
  if ( !v20 )
  {
    return 0LL;
  }
LABEL_25:
  if ( (int)MiEnableExportCallers((__int64)v20) < 0 )
  {
    return 0LL;
  }
  return v20;
}
