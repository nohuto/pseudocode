/*
 * XREFs of PmQueryWmiDataBlock @ 0x1C0013230
 * Callers:
 *     <none>
 * Callees:
 *     RtlStringCchPrintfW @ 0x1C0001AE4 (RtlStringCchPrintfW.c)
 *     __security_check_cookie @ 0x1C0004AB0 (__security_check_cookie.c)
 *     memmove @ 0x1C0004C80 (memmove.c)
 *     memset @ 0x1C0004FC0 (memset.c)
 *     PmWmiCounterQuery @ 0x1C0013920 (PmWmiCounterQuery.c)
 */

NTSTATUS __fastcall PmQueryWmiDataBlock(
        _DEVICE_OBJECT *DeviceObject,
        PIRP Irp,
        int a3,
        __int64 a4,
        int a5,
        ULONG *a6,
        unsigned int a7,
        char *a8)
{
  __int64 v8; // rbp
  NTSTATUS v9; // edi
  ULONG v12; // esi
  __int64 v13; // rbx
  unsigned __int16 v14; // bx
  wchar_t pszDest[64]; // [rsp+30h] [rbp-C8h] BYREF

  v8 = *((_QWORD *)DeviceObject + 8);
  v9 = 0;
  memset(pszDest, 0, sizeof(pszDest));
  v12 = 0;
  if ( a3 || *(_DWORD *)(v8 + 168) == -1 )
  {
    v9 = -1073741163;
  }
  else if ( *(_BYTE *)(v8 + 384) )
  {
    RtlStringCchPrintfW(pszDest, 0x40uLL, L"\\Device\\Harddisk%d\\Partition0");
    v13 = -1LL;
    do
      ++v13;
    while ( pszDest[v13] );
    v14 = 2 * v13;
    v12 = v14 + 90;
    if ( a7 < v12 )
    {
      v9 = -1073741789;
    }
    else
    {
      PmWmiCounterQuery(*(PVOID *)(v8 + 400), a8);
      *((_WORD *)a8 + 44) = v14;
      memmove(a8 + 90, pszDest, v14);
      *a6 = v12;
    }
  }
  else
  {
    v9 = -1073741823;
  }
  return WmiCompleteRequest(DeviceObject, Irp, v9, v12, 0);
}
