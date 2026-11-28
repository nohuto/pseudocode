/*
 * XREFs of ?_CreateDateTimeConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@12HPEAPEAUICondition@@@Z @ 0x1804415A8
 * Callers:
 *     ?v_GetValue@CCalendarControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180442B10 (-v_GetValue@CCalendarControl@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?SHResolveConditionEx@@YAJPEAUICondition@@W4STRUCTURED_QUERY_RESOLVE_OPTION@@PEBU_SYSTEMTIME@@AEBU_GUID@@PEAPEAX@Z @ 0x18044149C (-SHResolveConditionEx@@YAJPEAUICondition@@W4STRUCTURED_QUERY_RESOLVE_OPTION@@PEBU_SYSTEMTIME@@AE.c)
 *     ?_CreateUnresolvedConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEBG122PEAPEAUICondition@@@Z @ 0x180441718 (-_CreateUnresolvedConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEBG122PEAPE.c)
 *     ?_WriteUnresolvedDateTime@@YAJAEBUtagPROPVARIANT@@HPEAGK@Z @ 0x1804423C4 (-_WriteUnresolvedDateTime@@YAJAEBUtagPROPVARIANT@@HPEAGK@Z.c)
 *     CreateConditionRange @ 0x180533B60 (CreateConditionRange.c)
 *     _alloca_probe @ 0x1805CB9F0 (_alloca_probe.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _CreateDateTimeConditionRange(
        struct _tagpropertykey *a1,
        enum tagCONDITION_OPERATION a2,
        const struct tagPROPVARIANT *a3,
        unsigned int a4,
        struct tagPROPVARIANT *a5,
        int a6,
        struct ICondition **a7)
{
  int v8; // ebx
  unsigned int v9; // r9d
  enum tagCONDITION_OPERATION v10; // edx
  enum tagCONDITION_OPERATION v11; // r9d
  enum STRUCTURED_QUERY_RESOLVE_OPTION v12; // edx
  const struct _GUID *v13; // r9
  const unsigned __int16 *lpString1; // [rsp+28h] [rbp-D8h]
  struct ICondition *v16; // [rsp+40h] [rbp-C0h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v18[1024]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v19[1024]; // [rsp+860h] [rbp+760h] BYREF

  *a7 = 0LL;
  if ( a3->vt == 64 && a5->vt == 64 )
  {
    v8 = _WriteUnresolvedDateTime(a3, a6, v19, a4);
    if ( v8 >= 0 )
    {
      v8 = _WriteUnresolvedDateTime(a5, a6, v18, v9);
      if ( v8 >= 0 )
      {
        v16 = 0LL;
        _CreateUnresolvedConditionRange(a1, v10, v19, v11, v18, lpString1, &v16);
        SystemTime = 0LL;
        GetLocalTime(&SystemTime);
        v8 = SHResolveConditionEx(v16, v12, &SystemTime, v13, (void **)a7);
        ((void (__fastcall *)(struct ICondition *))v16->lpVtbl->Release)(v16);
      }
    }
  }
  else
  {
    return (unsigned int)CreateConditionRange(a1, a5, 0LL, (unsigned __int16 *)&pszStart, (void **)a7);
  }
  return (unsigned int)v8;
}
