/*
 * XREFs of ?SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x18009BB00
 * Callers:
 *     ?_SetCondition@CPCSettingsFolder@@AEAAJPEAUICondition@@@Z @ 0x18031F554 (-_SetCondition@CPCSettingsFolder@@AEAAJPEAUICondition@@@Z.c)
 *     CreateConditionRange @ 0x180533B60 (CreateConditionRange.c)
 * Callees:
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18009BFCC (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SHCombineMultipleConditionsEx(
        unsigned int a1,
        struct ICondition **a2,
        unsigned int a3,
        struct IConditionFactory2 *a4,
        const struct _GUID *a5,
        void **a6)
{
  int v10; // ebx
  unsigned int v11; // edi
  __int64 v12; // rsi
  int v13; // eax
  void *v15; // [rsp+40h] [rbp-48h] BYREF

  if ( !a1 || (v10 = -2147024809, a1 == 1) )
  {
    v15 = 0LL;
    v10 = CEnumerableObjectCollection::CreateInstance(a1, (const struct _GUID *)a2, &v15);
    if ( v10 >= 0 )
    {
      v11 = 0;
      v12 = 0LL;
      while ( (unsigned int)v12 < a3 )
      {
        if ( a2[v12] && (v10 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v15 + 40LL))(v15), v10 >= 0) )
        {
          ++v11;
          v12 = (unsigned int)(v12 + 1);
        }
        else
        {
          v12 = (unsigned int)(v12 + 1);
          if ( v10 < 0 )
            goto LABEL_12;
        }
      }
      if ( v11 == 1 )
      {
        v13 = (*(__int64 (__fastcall **)(void *, _QWORD, const struct _GUID *, void **))(*(_QWORD *)v15 + 32LL))(
                v15,
                0LL,
                a5,
                a6);
      }
      else
      {
        if ( v11 <= 1 )
        {
          v10 = -2147024809;
          goto LABEL_12;
        }
        v13 = ((__int64 (__fastcall *)(struct IConditionFactory2 *, _QWORD, void *, _QWORD, const struct _GUID *, void **))a4->lpVtbl->CreateCompoundFromObjectArray)(
                a4,
                a1,
                v15,
                0LL,
                a5,
                a6);
      }
      v10 = v13;
LABEL_12:
      (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
    }
  }
  return (unsigned int)v10;
}
