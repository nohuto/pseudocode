/*
 * XREFs of MiLogFailedDriverLoad
 * Callers:
 *     MiCreateSectionForDriver
 *     MiResolveImageReferences
 *     MmLoadSystemImageEx
 * Callees:
 *     ExFreePool
 *     IoAllocateGenericErrorLogEntry
 *     IoWriteErrorLogEntry
 *     memmove
 *     MiIsRetryIoStatus
 *     RtlAnsiStringToUnicodeString
 *     RtlInitAnsiString
 */

void __fastcall MiLogFailedDriverLoad(unsigned __int16 *a1, unsigned __int16 *a2, const char *a3, NTSTATUS a4)
{
  int v5; // r9d
  __int64 v6; // rdi
  unsigned int v7; // r15d
  int v8; // esi
  __int128 v9; // xmm0
  NTSTATUS v10; // r14d
  __int64 v11; // rcx
  int v12; // ecx
  __int128 v13; // xmm0
  int v14; // r13d
  int v15; // r13d
  unsigned int v16; // eax
  BOOL IsRetryIoStatus; // eax
  _WORD *GenericErrorLogEntry; // rax
  _WORD *v19; // rdi
  unsigned int v20; // esi
  char *v21; // r14
  size_t v22; // rbx
  char *v23; // rcx
  UNICODE_STRING v24; // [rsp+20h] [rbp-49h] BYREF
  STRING DestinationString; // [rsp+30h] [rbp-39h] BYREF
  void *Src[2]; // [rsp+40h] [rbp-29h]
  __int16 v27; // [rsp+50h] [rbp-19h]
  const wchar_t *v28; // [rsp+58h] [rbp-11h]
  __int128 v29; // [rsp+60h] [rbp-9h]
  UNICODE_STRING v30; // [rsp+70h] [rbp+7h]

  v5 = *a1;
  v6 = -1LL;
  DestinationString = 0LL;
  v7 = 1;
  v8 = v5 + 2;
  v9 = *(_OWORD *)a1;
  v24 = 0LL;
  *(_OWORD *)Src = v9;
  if ( !a2
    || a4 != STATUS_PROCEDURE_NOT_FOUND && a4 != STATUS_OBJECT_NAME_NOT_FOUND && (unsigned int)(a4 + 1073741214) > 1 )
  {
    goto LABEL_10;
  }
  v10 = 0;
  v28 = L"cannot find";
  v11 = -1LL;
  do
  {
    ++v11;
  }
  while ( aCannotFind[v11] );
  v12 = 2 * v11;
  v13 = *(_OWORD *)a2;
  v14 = v5 + *a2;
  v27 = v12;
  v15 = v12 + v14;
  v7 = 3;
  v29 = v13;
  v8 = v15 + 6;
  if ( a3 )
  {
    if ( ((unsigned __int64)a3 & 0xFFFFFFFFFFFF0000uLL) == 0 )
    {
      v10 = (int)a3;
      goto LABEL_14;
    }
    RtlInitAnsiString(&DestinationString, a3);
    v16 = RtlAnsiStringToUnicodeString(&v24, &DestinationString, 1u);
    v7 = 4;
    v30 = v24;
    v8 = v15 + v24.Length + 8;
    if ( v16 >> 31 == 1 )
    {
LABEL_10:
      v10 = a4;
      IsRetryIoStatus = MiIsRetryIoStatus(a4, 0x1000uLL);
      v28 = L"failed to load";
      a4 = IsRetryIoStatus ? -1073741670 : -1073741204;
      do
      {
        ++v6;
      }
      while ( aFailedToLoad[v6] );
      v8 += 2 * v6 + 2;
      v27 = 2 * v6;
      ++v7;
    }
  }
LABEL_14:
  if ( (unsigned int)(v8 + 48) < 0xFF )
  {
    GenericErrorLogEntry = IoAllocateGenericErrorLogEntry((unsigned __int8)v8 + 48);
    v19 = GenericErrorLogEntry;
    if ( GenericErrorLogEntry )
    {
      *((_DWORD *)GenericErrorLogEntry + 4) = v10;
      v20 = 0;
      v21 = (char *)(GenericErrorLogEntry + 24);
      *((_DWORD *)GenericErrorLogEntry + 3) = 1073741850;
      *((_DWORD *)GenericErrorLogEntry + 5) = a4;
      GenericErrorLogEntry[3] = 48;
      do
      {
        v22 = LOWORD(Src[2 * v20]);
        memmove(v21, Src[2 * v20++ + 1], v22);
        v23 = &v21[2 * (v22 >> 1)];
        *(_WORD *)v23 = 32;
        v21 = v23 + 2;
      }
      while ( v20 < v7 );
      *(_WORD *)v23 = 0;
      v19[2] = 1;
      IoWriteErrorLogEntry(v19);
    }
  }
  if ( v24.Buffer )
  {
    ExFreePool(v24.Buffer);
  }
}
