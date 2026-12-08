/*
 * XREFs of LdrpCompleteMapModule
 * Callers:
 *     LdrpMapDllWithSectionHandle
 * Callees:
 *     LdrpCorFixupImage
 *     LdrpCorValidateImage
 *     LdrpLogError
 *     LdrpLogEtwEvent
 *     LdrpLogInternal
 *     LdrpRelocateImage
 *     RtlGetCurrentServiceSessionId
 *     RtlImageDirectoryEntryToData
 */

__int64 __fastcall LdrpCompleteMapModule(__int64 a1, PIMAGE_NT_HEADERS a2, int a3)
{
  __int64 v3; // rbx
  int v7; // edi
  _BYTE *v8; // rcx
  _BYTE *v10; // rsi
  _BYTE *v11; // rcx
  _BYTE *v12; // rbp
  int v13; // eax
  char *v14; // rcx
  ULONG Size; // [rsp+60h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 56);
  v7 = 0;
  v8 = RtlImageDirectoryEntryToData(*(PVOID *)(v3 + 48), 1u, 0xEu, &Size);
  if ( !v8 )
  {
    goto LABEL_6;
  }
  if ( (*(_DWORD *)(a1 + 32) & 0x800000) != 0 )
  {
    return (unsigned int)-1073741701;
  }
  *(_DWORD *)(v3 + 104) |= 0x400000u;
  if ( (v8[16] & 1) == 0
    || (*(_DWORD *)(v3 + 104) |= 0x1000000u, v7 = LdrpCorValidateImage(*(void **)(v3 + 48)), v7 >= 0)
    && ((*(_DWORD *)(a1 + 32) & 0x200000) == 0 || (v7 = LdrpCorFixupImage(*(PVOID *)(v3 + 48)), v7 >= 0)) )
  {
LABEL_6:
    if ( (a2->FileHeader.Characteristics & 0x2000) != 0 )
    {
      if ( *(char *)(a1 + 32) >= 0 || SLOBYTE(a2->OptionalHeader.DllCharacteristics) < 0 )
      {
        if ( (*(_DWORD *)(v3 + 104) & 0x1000000) == 0 && (a3 == 1073741827 || a3 == 1073741878) )
        {
          v10 = (_BYTE *)(&SharedUserData + 900);
          if ( RtlGetCurrentServiceSessionId() )
          {
            v11 = (char *)NtCurrentPeb()->SharedData + 554;
          }
          else
          {
            v11 = (_BYTE *)(&SharedUserData + 900);
          }
          v12 = (_BYTE *)(&SharedUserData + 901);
          if ( *v11 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
          {
            v14 = RtlGetCurrentServiceSessionId()
                ? (char *)NtCurrentPeb()->SharedData + 555
                : (_BYTE *)(&SharedUserData + 901);
            if ( (*v14 & 0x20) != 0 )
            {
              LdrpLogEtwEvent(5264, *(_QWORD *)(v3 + 48), 255, 255, 0LL, 0LL);
            }
          }
          if ( a3 == 1073741827
            && (v13 = LdrpRelocateImage(
                        *(PVOID *)(v3 + 48),
                        *(void **)(a1 + 168),
                        (__int64)a2,
                        (const void **)(v3 + 72)),
                v7 = v13,
                v13 < 0) )
          {
            LdrpLogError(v13, 144, 0, (unsigned __int16 *)(v3 + 72));
          }
          else
          {
            if ( RtlGetCurrentServiceSessionId() )
            {
              v10 = (char *)NtCurrentPeb()->SharedData + 554;
            }
            if ( *v10 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
            {
              if ( RtlGetCurrentServiceSessionId() )
              {
                v12 = (char *)NtCurrentPeb()->SharedData + 555;
              }
              if ( (*v12 & 0x20) != 0 )
              {
                LdrpLogEtwEvent(5265, *(_QWORD *)(v3 + 48), 255, 255, 0LL, 0LL);
              }
            }
          }
        }
      }
      else
      {
        LdrpLogInternal(
          (__int64)"minkernel\\ldr\\ldrmap.c",
          1152LL,
          "LdrpCompleteMapModule",
          0,
          "Could not validate the crypto signature for DLL %wZ\n",
          v3 + 72);
        return (unsigned int)-1073740760;
      }
    }
    else
    {
      *(_DWORD *)(v3 + 104) &= ~4u;
    }
  }
  return (unsigned int)v7;
}
