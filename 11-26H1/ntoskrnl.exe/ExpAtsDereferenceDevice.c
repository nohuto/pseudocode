/*
 * XREFs of ExpAtsDereferenceDevice
 * Callers:
 *     ExUninitializeDeviceAts
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     ExpAtsConfigureSecureDevice
 */

__int64 __fastcall ExpAtsDereferenceDevice(PVOID P)
{
  unsigned int v1; // edi
  unsigned int v4; // eax
  _QWORD *v5; // rcx
  PVOID *v6; // rax
  int v8; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( (*((_DWORD *)P + 8))-- == 1 )
  {
    v8 = 1;
    if ( *((_BYTE *)P + 18) )
    {
      v8 = 7;
    }
    v4 = guard_dispatch_icall_no_overrides(*((_QWORD *)P + 6), &v8);
    v5 = *(_QWORD **)P;
    v1 = v4;
    if ( *(PVOID *)(*(_QWORD *)P + 8LL) != P || (v6 = (PVOID *)*((_QWORD *)P + 1), *v6 != P) )
    {
      __fastfail(3u);
    }
    *v6 = v5;
    v5[1] = v6;
    if ( *((_BYTE *)P + 188) )
    {
      v1 = ExpAtsConfigureSecureDevice((__int64)P, 0);
    }
    else
    {
      guard_dispatch_icall_no_overrides(*((_QWORD *)P + 22));
    }
    guard_dispatch_icall_no_overrides(*((_QWORD *)P + 6));
    guard_dispatch_icall_no_overrides(*((_QWORD *)P + 16));
    ExFreePoolWithTag(P, 0);
  }
  return v1;
}
