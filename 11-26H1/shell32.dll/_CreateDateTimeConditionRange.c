/*
 * XREFs of ?_CreateDateTimeConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@12HPEAPEAUICondition@@@Z
 * Callers:
 *     ?v_GetValue@CCalendarControl@@EEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?_CreateUnresolvedConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEBG122PEAPEAUICondition@@@Z
 *     ?_WriteUnresolvedDateTime@@YAJAEBUtagPROPVARIANT@@HPEAGK@Z
 *     ?SHResolveConditionEx@@YAJPEAUICondition@@W4STRUCTURED_QUERY_RESOLVE_OPTION@@PEBU_SYSTEMTIME@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CreateConditionRange
 */

__int64 __fastcall _CreateDateTimeConditionRange(
        struct _tagpropertykey *a1,
        enum tagCONDITION_OPERATION a2,
        struct tagPROPVARIANT *a3,
        enum tagCONDITION_OPERATION a4,
        struct tagPROPVARIANT *a5,
        int a6,
        struct ICondition **a7)
{
  int v8; // ebx
  enum tagCONDITION_OPERATION v9; // edx
  enum tagCONDITION_OPERATION v10; // r9d
  enum STRUCTURED_QUERY_RESOLVE_OPTION v11; // edx
  const struct _GUID *v12; // r9
  const unsigned __int16 *lpString1; // [rsp+28h] [rbp-D8h]
  struct ICondition *v15; // [rsp+40h] [rbp-C0h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v17[1024]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v18[1024]; // [rsp+860h] [rbp+760h] BYREF

  *a7 = 0LL;
  if ( a3->vt == 64 && a5->vt == 64 )
  {
    v8 = _WriteUnresolvedDateTime(a3, a6, v18);
    if ( v8 >= 0 )
    {
      v8 = _WriteUnresolvedDateTime(a5, a6, v17);
      if ( v8 >= 0 )
      {
        v15 = 0LL;
        _CreateUnresolvedConditionRange(a1, v9, v18, v10, v17, lpString1, &v15);
        SystemTime = 0LL;
        GetLocalTime(&SystemTime);
        v8 = SHResolveConditionEx(v15, v11, &SystemTime, v12, (void **)a7);
        ((void (__fastcall *)(struct ICondition *))v15->lpVtbl->Release)(v15);
      }
    }
  }
  else
  {
    return (unsigned int)CreateConditionRange(
                           a1,
                           COP_GREATERTHANOREQUAL,
                           a3,
                           5u,
                           a5,
                           0LL,
                           (unsigned __int16 *)&pszStart,
                           (void **)a7);
  }
  return (unsigned int)v8;
}
