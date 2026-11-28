/*
 * XREFs of ?GetActivityContext@DefaultActivityContextStore@@UEAAJW4EntPlatStateMachine@@AEBU_GUID@@PEAPEAVActivityContext@@@Z @ 0x180248320
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800421D8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18009F5D0 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ??0ActivityContext@@QEAA@XZ @ 0x18024A170 (--0ActivityContext@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DefaultActivityContextStore::GetActivityContext(
        __int64 a1,
        int a2,
        const void *a3,
        struct IUnknown **a4)
{
  __int64 v6; // rbp
  int v7; // edi
  int v8; // esi
  ActivityContext *v9; // rax
  struct IUnknown *v10; // rcx
  char *v11; // r8
  struct IUnknown *v12; // rax
  struct IUnknown *v14; // [rsp+78h] [rbp+20h] BYREF

  v6 = a2;
  v14 = 0LL;
  v7 = 0;
  if ( !a4 )
    goto LABEL_2;
  v8 = (*(__int64 (__fastcall **)(__int64, const void *, struct IUnknown **))(*(_QWORD *)a1 + 8LL))(a1, a3, &v14);
  if ( v8 != -2147024894 )
    goto LABEL_16;
  v9 = (ActivityContext *)operator new(0x310uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
    v9 = ActivityContext::ActivityContext(v9);
  v10 = v14;
  if ( v14 != (struct IUnknown *)v9 )
  {
    ATL::AtlComPtrAssign(&v14, (struct IUnknown *)v9);
    v10 = v14;
  }
  if ( !v10 )
  {
    v8 = -2147024882;
    goto LABEL_21;
  }
  v8 = 0;
  if ( memcpy_s(&v10[1], 0x10uLL, a3, 0x10uLL) )
    v8 = -2147418113;
  if ( v8 >= 0 )
  {
    v11 = (char *)*((_QWORD *)&g_rgStateMachineNameMap + 2 * v6 + 1);
    if ( !v11 )
    {
LABEL_2:
      v8 = -2147024809;
      goto LABEL_21;
    }
    v8 = StringCchCopyW((char *)&v14[32], 260LL, v11);
    if ( v8 >= 0 )
    {
      v7 = 1;
LABEL_16:
      if ( v8 >= 0 )
      {
        if ( _wcsnicmp(*((const wchar_t **)&g_rgStateMachineNameMap + 2 * v6 + 1), (const wchar_t *)&v14[32], 0x104uLL) )
        {
          v8 = -1056767977;
        }
        else
        {
          v12 = v14;
          v14 = 0LL;
          *a4 = v12;
          if ( v7 )
            v8 = 1;
        }
      }
    }
  }
LABEL_21:
  if ( v14 )
    ((void (__fastcall *)(struct IUnknown *))v14->Release)(v14);
  return (unsigned int)v8;
}
