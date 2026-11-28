/*
 * XREFs of ?PmQueryWmiDataBlock@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@KKKPEAKKPEAE@Z @ 0x140021850
 * Callers:
 *     <none>
 * Callees:
 *     RtlStringCchPrintfW @ 0x140003C20 (RtlStringCchPrintfW.c)
 *     __security_check_cookie @ 0x140011CE0 (__security_check_cookie.c)
 *     memmove @ 0x140011F00 (memmove.c)
 *     memset @ 0x140012200 (memset.c)
 *     ?PmWmiCounterQuery@@YAXPEAU_PERF_COUNTER_CONTEXT@@PEAU_DISK_PERFORMANCE@@PEAGK@Z @ 0x140027E80 (-PmWmiCounterQuery@@YAXPEAU_PERF_COUNTER_CONTEXT@@PEAU_DISK_PERFORMANCE@@PEAGK@Z.c)
 */

NTSTATUS __fastcall PmQueryWmiDataBlock(
        _DEVICE_OBJECT *DeviceObject,
        PIRP Irp,
        int a3,
        __int64 a4,
        unsigned int a5,
        unsigned int *a6,
        unsigned int a7,
        struct _DISK_PERFORMANCE *a8)
{
  ULONG v10; // esi
  NTSTATUS v11; // ebx
  __int64 v12; // rdi
  __int64 v13; // rax
  size_t v14; // rbp
  wchar_t pszDest[64]; // [rsp+30h] [rbp-C8h] BYREF

  memset(pszDest, 0, sizeof(pszDest));
  v10 = 0;
  if ( a3 || (v12 = *((_QWORD *)DeviceObject + 8), *(_DWORD *)(v12 + 168) == -1) )
  {
    v11 = -1073741163;
  }
  else if ( *(_DWORD *)(*(_QWORD *)(v12 + 720) + 56LL) )
  {
    RtlStringCchPrintfW(pszDest, 0x40uLL, L"\\Device\\Harddisk%d\\Partition0", *(unsigned int *)(v12 + 168));
    v13 = -1LL;
    do
      ++v13;
    while ( pszDest[v13] );
    v14 = (unsigned __int16)(2 * v13);
    v10 = v14 + 90;
    if ( a7 >= (int)v14 + 90 )
    {
      v11 = 0;
      PmWmiCounterQuery(*(struct _PERF_COUNTER_CONTEXT **)(v12 + 720), a8, L"Partmgr ", *(_DWORD *)(v12 + 168));
      LOWORD(a8[1].BytesRead.LowPart) = v14;
      memmove((char *)&a8[1].BytesRead + 2, pszDest, v14);
      *a6 = v10;
    }
    else
    {
      v11 = -1073741789;
    }
  }
  else
  {
    v11 = -1073741823;
  }
  return WmiCompleteRequest(DeviceObject, Irp, v11, v10, 0);
}
