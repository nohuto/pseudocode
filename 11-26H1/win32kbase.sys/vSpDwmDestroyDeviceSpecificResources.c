/*
 * XREFs of ?vSpDwmDestroyDeviceSpecificResources@@YAXAEAVPDEVOBJ@@@Z
 * Callers:
 *     ?DrvDisableDisplay@@YAHAEAVPDEVOBJ@@H@Z
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall vSpDwmDestroyDeviceSpecificResources(struct PDEVOBJ *a1)
{
  int (*v2)(void); // rax
  __int64 v3; // rbx
  void (__fastcall *v4)(__int64); // rax

  v2 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 2272LL);
  if ( v2 && v2() >= 0 )
  {
    v3 = *(_QWORD *)a1;
    v4 = *(void (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 2280LL);
    if ( v4 )
    {
      v4(v3);
    }
  }
}
