/*
 * XREFs of PiDevCfgFreeDriverNode
 * Callers:
 *     PiDevCfgCheckDeviceNeedsUpdate
 *     PiDevCfgClearDeviceDrivers
 *     PiDevCfgFindDeviceDriver
 *     PiDevCfgFreeDriverNode
 *     PiDevCfgProcessDevice
 *     PiDevCfgQueryDriverNode
 *     PiDevCfgQueryIncludedDriverConfigurations
 *     PiDevCfgQueryIncludedDriverNode
 *     PpDevCfgProcessDeviceExtensions
 * Callees:
 *     ExFreePoolWithTag
 *     PiDevCfgFreeDriverNode
 *     RtlFreeAnsiString
 *     ZwClose
 */

void __fastcall PiDevCfgFreeDriverNode(__int64 a1)
{
  _QWORD **v2; // rdi
  _QWORD *v3; // rcx
  _QWORD *v4; // rax
  _QWORD **v5; // rdi
  _QWORD *v6; // rcx
  _QWORD *v7; // rax
  void *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  void *v11; // rcx

  v2 = (_QWORD **)(a1 + 208);
  while ( 1 )
  {
    v3 = *v2;
    if ( *v2 == v2 )
    {
      break;
    }
    if ( (_QWORD **)v3[1] != v2 || (v4 = (_QWORD *)*v3, *(_QWORD **)(*v3 + 8LL) != v3) )
    {
LABEL_11:
      __fastfail(3u);
    }
    *v2 = v4;
    v4[1] = v2;
    PiDevCfgFreeDriverNode();
  }
  v5 = (_QWORD **)(a1 + 368);
  while ( 1 )
  {
    v6 = *v5;
    if ( *v5 == v5 )
    {
      break;
    }
    if ( (_QWORD **)v6[1] != v5 )
    {
      goto LABEL_11;
    }
    v7 = (_QWORD *)*v6;
    if ( *(_QWORD **)(*v6 + 8LL) != v6 )
    {
      goto LABEL_11;
    }
    *v5 = v7;
    v7[1] = v5;
    PiDevCfgFreeDriverNode();
  }
  v8 = *(void **)(a1 + 144);
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 0);
  }
  v9 = *(void **)(a1 + 16);
  if ( v9 )
  {
    ZwClose(v9);
  }
  v10 = *(void **)(a1 + 24);
  if ( v10 )
  {
    ZwClose(v10);
  }
  v11 = *(void **)(a1 + 32);
  if ( v11 )
  {
    ZwClose(v11);
  }
  RtlFreeAnsiString((PUNICODE_STRING)(a1 + 56));
  RtlFreeAnsiString((PUNICODE_STRING)(a1 + 40));
  RtlFreeAnsiString((PUNICODE_STRING)(a1 + 72));
  RtlFreeAnsiString((PUNICODE_STRING)(a1 + 88));
  RtlFreeAnsiString((PUNICODE_STRING)(a1 + 128));
  RtlFreeAnsiString((PUNICODE_STRING)(a1 + 160));
  RtlFreeAnsiString((PUNICODE_STRING)(a1 + 240));
  RtlFreeAnsiString((PUNICODE_STRING)(a1 + 256));
  RtlFreeAnsiString((PUNICODE_STRING)(a1 + 272));
  RtlFreeAnsiString((PUNICODE_STRING)(a1 + 288));
  RtlFreeAnsiString((PUNICODE_STRING)(a1 + 304));
  RtlFreeAnsiString((PUNICODE_STRING)(a1 + 320));
  RtlFreeAnsiString((PUNICODE_STRING)(a1 + 336));
  RtlFreeAnsiString((PUNICODE_STRING)(a1 + 352));
  RtlFreeAnsiString((PUNICODE_STRING)(a1 + 408));
  RtlFreeAnsiString((PUNICODE_STRING)(a1 + 384));
  ExFreePoolWithTag((PVOID)a1, 0);
}
