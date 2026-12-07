/*
 * XREFs of PnpQueryDeviceID
 * Callers:
 *     PiProcessNewDeviceNode
 * Callees:
 *     ExFreePoolWithTag
 *     PipSetDevNodeFlags
 *     PipSetDevNodeProblem
 *     PnpFixupID
 *     PnpIrpQueryID
 *     PnpLogEvent
 *     PnpSetInvalidIDEvent
 *     wcschr
 */

__int64 __fastcall PnpQueryDeviceID(__int64 a1, wchar_t **a2, _QWORD *a3)
{
  _QWORD *v6; // rcx
  int v7; // eax
  wchar_t *v8; // rdi
  int v9; // ebx
  wchar_t *v10; // rax
  __int64 v12; // rcx
  const void **v13; // rcx
  const void *v14[5]; // [rsp+30h] [rbp-28h] BYREF
  wchar_t *Str; // [rsp+60h] [rbp+8h] BYREF

  *a2 = 0LL;
  *a3 = 0LL;
  Str = 0LL;
  v6 = *(_QWORD **)(a1 + 32);
  HIDWORD(v14[0]) = 0;
  v7 = PnpIrpQueryID(v6, 0, &Str);
  v8 = Str;
  v9 = v7;
  if ( v7 >= 0 )
  {
    if ( 2 * (unsigned int)PnpFixupID((int *)Str, 0xC8u, 0, 1u, (const void **)(*(_QWORD *)(a1 + 16) + 56LL)) )
    {
LABEL_3:
      *a2 = v8;
      v10 = wcschr(v8, 0x5Cu);
      *v10 = 0;
      *a3 = v10 + 1;
      return (unsigned int)v9;
    }
    v9 = -1073479624;
  }
  PipSetDevNodeProblem(a1, 9, v9);
  v12 = *(_QWORD *)(a1 + 16);
  if ( (*(_DWORD *)(v12 + 396) & 0x200000) == 0 )
  {
    PipSetDevNodeFlags(v12, 0x200000u);
    PnpSetInvalidIDEvent((const void **)(*(_QWORD *)(a1 + 16) + 40LL));
  }
  if ( v9 != -1073479624 && v9 != -1073741670 && v9 != -1073741810 )
  {
    v13 = (const void **)(*(_QWORD *)(a1 + 16) + 56LL);
    LODWORD(v14[0]) = 5242958;
    v14[1] = L"failed IRP_MN_QUERY_ID-BusQueryDeviceID";
    PnpLogEvent(v13, v14, v9, 0LL, 0);
  }
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 0);
    v8 = 0LL;
  }
  if ( v9 >= 0 )
  {
    goto LABEL_3;
  }
  return (unsigned int)v9;
}
