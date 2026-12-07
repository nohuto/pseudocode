/*
 * XREFs of MiQuerySingleLoadedPatch
 * Callers:
 *     NtManageHotPatch
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePool
 *     MiFindProcessImageHotPatchRecord
 *     MiObtainReferencedVadEx
 *     MiReadVadFlags
 *     MiUnlockAndDereferenceVad
 *     MiVadDeleted
 *     MmGetCurrentProcessorColor
 *     RtlCopyUnicodeString
 *     RtlInitUnicodeString
 */

__int64 __fastcall MiQuerySingleLoadedPatch(
        UNICODE_STRING **a1,
        _DWORD *a2,
        unsigned __int64 a3,
        int a4,
        __int64 a5,
        unsigned int a6)
{
  _KPROCESS *Process; // rsi
  ULONG_PTR v11; // rcx
  ULONG_PTR v12; // rcx
  __int64 v13; // r8
  int v14; // edi
  int v15; // ebx
  __int64 v16; // rcx
  unsigned int ProcessImageHotPatchRecord; // ebx
  unsigned __int16 Length; // si
  unsigned __int64 v19; // rdi
  unsigned int CurrentProcessorColor; // eax
  int v21; // edx
  UNICODE_STRING *PoolMm; // rax
  UNICODE_STRING *v23; // rbx
  unsigned int v25; // [rsp+30h] [rbp-68h] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-60h] BYREF

  v25 = 0;
  Process = KeGetCurrentThread()->ApcState.Process;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  v11 = MiObtainReferencedVadEx(a3, 0, (int *)&v25);
  if ( v11 )
  {
    if ( (MiReadVadFlags(v11) & 0x1C) != 8 || (unsigned int)MiVadDeleted(v12) )
    {
      ProcessImageHotPatchRecord = -1073741800;
      MiUnlockAndDereferenceVad(v12);
    }
    else
    {
      v13 = *(_QWORD *)(***(_QWORD ***)(v12 + 80) + 56LL);
      v14 = *(_DWORD *)(v13 + 60);
      v15 = *(_DWORD *)(v13 + 72);
      MiUnlockAndDereferenceVad(v12);
      ProcessImageHotPatchRecord = MiFindProcessImageHotPatchRecord((__int64)Process, v14, v15, 0, &DestinationString);
      if ( (int)(ProcessImageHotPatchRecord + 0x80000000) < 0 || ProcessImageHotPatchRecord == -1073741275 )
      {
        Length = DestinationString.Length;
        v19 = DestinationString.Length + 48LL;
        if ( a6 < v19 )
        {
          *a1 = 0LL;
        }
        else
        {
          CurrentProcessorColor = MmGetCurrentProcessorColor(v16);
          PoolMm = (UNICODE_STRING *)ExAllocatePoolMm(
                                       256LL,
                                       (unsigned int)v19,
                                       1900571981LL,
                                       v21 | CurrentProcessorColor);
          v23 = PoolMm;
          if ( !PoolMm )
          {
            ProcessImageHotPatchRecord = -1073741670;
            goto LABEL_11;
          }
          *(_DWORD *)&PoolMm->Length = 1;
          PoolMm->Buffer = (wchar_t *)-1LL;
          LODWORD(PoolMm[1].Buffer) = a4;
          *(_QWORD *)&PoolMm[1].Length = a3;
          if ( Length )
          {
            PoolMm[2].MaximumLength = Length;
            PoolMm[2].Length = Length;
            PoolMm[2].Buffer = &PoolMm[3].Length;
            RtlCopyUnicodeString(PoolMm + 2, &DestinationString);
            v23[2].Buffer = (wchar_t *)((char *)v23[2].Buffer + a5 - (_QWORD)v23);
          }
          *a1 = v23;
        }
        *a2 = v19;
        ProcessImageHotPatchRecord = 0;
      }
    }
  }
  else
  {
    ProcessImageHotPatchRecord = v25;
  }
LABEL_11:
  if ( DestinationString.Buffer )
  {
    ExFreePool(DestinationString.Buffer);
  }
  return ProcessImageHotPatchRecord;
}
