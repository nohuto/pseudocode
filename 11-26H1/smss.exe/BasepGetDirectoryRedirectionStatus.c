/*
 * XREFs of BasepGetDirectoryRedirectionStatus
 * Callers:
 *     CreateFileInternal
 * Callees:
 *     __security_check_cookie
 *     BasepGetFileRedirectionStatus
 *     RtlStringCchCopyW
 *     RtlStringCchLengthW
 */

NTSTATUS __fastcall BasepGetDirectoryRedirectionStatus(NTSTRSAFE_PCWSTR pszSrc, void *a2)
{
  NTSTATUS result; // eax
  size_t v5; // rdi
  wchar_t *v6; // rsi
  const WCHAR *v7; // r11
  wchar_t *Heap; // rax
  wchar_t *v9; // r11
  NTSTATUS FileRedirectionStatus; // ebx
  size_t pcchLength[2]; // [rsp+20h] [rbp-258h] BYREF
  char v12; // [rsp+30h] [rbp-248h] BYREF

  pcchLength[0] = 0LL;
  result = RtlStringCchLengthW(pszSrc, 0x7FFFFFFFuLL, pcchLength);
  if ( result >= 0 )
  {
    v5 = pcchLength[0];
    v6 = 0LL;
    if ( pszSrc[pcchLength[0] - 1] == 92 )
    {
      v7 = pszSrc;
    }
    else
    {
      if ( pcchLength[0] + 2 <= 0x104 )
      {
        v9 = (wchar_t *)&v12;
      }
      else
      {
        Heap = (wchar_t *)RtlAllocateHeap(
                            *(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL),
                            0,
                            2 * (pcchLength[0] + 2));
        v9 = Heap;
        if ( !Heap )
        {
          return STATUS_NO_MEMORY;
        }
        v6 = Heap;
      }
      FileRedirectionStatus = RtlStringCchCopyW(v9, v5 + 2, pszSrc);
      if ( FileRedirectionStatus < 0 )
      {
LABEL_12:
        if ( v6 )
        {
          RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v6);
        }
        return FileRedirectionStatus;
      }
      *(_DWORD *)&v7[v5] = 92;
    }
    FileRedirectionStatus = BasepGetFileRedirectionStatus(v7, a2);
    goto LABEL_12;
  }
  return result;
}
