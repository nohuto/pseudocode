/*
 * XREFs of PepAllocateRegisterWpsInterface
 * Callers:
 *     ProcLibDeviceStart
 * Callees:
 *     PepRegisterWpsUpdateInterface
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall PepAllocateRegisterWpsInterface(PDEVICE_OBJECT *a1)
{
  int v2; // edi
  _DWORD *Pool2; // rax
  void *v4; // rbx
  PVOID v5; // rsi
  PVOID v6; // rax

  qword_140019D10 = IoAllocateWorkItem(*a1);
  if ( qword_140019D10 )
  {
    v2 = dword_140019304;
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(24 * dword_140019304 + 8), (ULONG)1919119952);
    v4 = Pool2;
    if ( Pool2 )
    {
      *Pool2 = v2;
      v5 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(2 * v2), (ULONG)1919119952);
      if ( v5 )
      {
        v6 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(12 * v2), (ULONG)1919119952);
        if ( v6 )
        {
          qword_140019CF8 = v4;
          qword_140019D00 = (__int64)v5;
          qword_140019D08 = (__int64)v6;
          return PepRegisterWpsUpdateInterface((__int64)a1);
        }
        ExFreePoolWithTag(v5, (ULONG)1919119952);
      }
      ExFreePoolWithTag(v4, (ULONG)1919119952);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)4,
      0xDu,
      (LPGUID)&WPP_8e2bd501024a3f356a388249f760a2d5_Traceguids);
  }
  return 3221225626LL;
}
