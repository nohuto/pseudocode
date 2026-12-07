/*
 * XREFs of ?IsClassAtomRegistered@@YA_NPEAUtagPROCESSINFO@@G@Z
 * Callers:
 *     ?ValidateClassAtomForRegisterClass@@YAGPEAUtagPROCESSINFO@@G@Z
 *     DestroyClass
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagCLS@@@@IEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

char __fastcall IsClassAtomRegistered(struct tagPROCESSINFO *a1, __int16 a2)
{
  __int64 v2; // rbx
  struct tagTHREADINFO *v5; // rax
  __int64 v6; // rdx
  char v7; // di
  __int64 **v8; // rax
  __int64 *v9; // rsi
  __int64 v10; // rcx
  void *CurrentWin32kStackRefLookAside; // rax
  __int64 i; // rsi
  __int64 v13; // rcx
  void *v14; // rax
  __int64 **v16; // [rsp+20h] [rbp-10h] BYREF
  __int64 v17; // [rsp+28h] [rbp-8h] BYREF

  v2 = *((_QWORD *)a1 + 46);
  v5 = PtiCurrent();
  v16 = (__int64 **)gSmartObjNullRef;
  v7 = 1;
  if ( v2 )
  {
    v16 = *(__int64 ***)(v2 + 128);
    ++*(_DWORD *)(*(_QWORD *)(v2 + 128) + 8LL);
  }
  v17 = *((_QWORD *)v5 + 216);
  *((_QWORD *)v5 + 216) = &v17;
  while ( 1 )
  {
    v8 = v16;
    if ( !*v16 )
    {
      break;
    }
    if ( *(_WORD *)(*v16)[1] == a2 || *(_WORD *)((*v16)[1] + 2) == a2 )
    {
      goto LABEL_27;
    }
    v9 = (__int64 *)**v16;
    if ( v9 != *v16 )
    {
      v10 = gSmartObjNullRef;
      if ( v16 != (__int64 **)gSmartObjNullRef )
      {
        if ( !--*((_DWORD *)v16 + 2) && *((_BYTE *)v16 + 12) )
        {
          CurrentWin32kStackRefLookAside = GetCurrentWin32kStackRefLookAside();
          Win32FreeToPagedLookasideList((__int64)CurrentWin32kStackRefLookAside, (__int64)v16);
        }
        v10 = gSmartObjNullRef;
      }
      if ( v9 )
      {
        v16 = (__int64 **)v9[16];
        ++*((_DWORD *)v16 + 2);
      }
      else
      {
        v16 = (__int64 **)v10;
      }
    }
  }
  for ( i = *((_QWORD *)a1 + 47); ; i = **v16 )
  {
    if ( (__int64 *)i != *v8 )
    {
      v13 = gSmartObjNullRef;
      if ( v16 != (__int64 **)gSmartObjNullRef )
      {
        if ( !--*((_DWORD *)v16 + 2) && *((_BYTE *)v16 + 12) )
        {
          v14 = GetCurrentWin32kStackRefLookAside();
          Win32FreeToPagedLookasideList((__int64)v14, (__int64)v16);
        }
        v13 = gSmartObjNullRef;
      }
      if ( i )
      {
        v16 = *(__int64 ***)(i + 128);
        ++*((_DWORD *)v16 + 2);
      }
      else
      {
        v16 = (__int64 **)v13;
      }
    }
    if ( !*v16 )
    {
      break;
    }
    if ( *(_WORD *)(*v16)[1] == a2 || *(_WORD *)((*v16)[1] + 2) == a2 )
    {
      goto LABEL_27;
    }
    v8 = v16;
  }
  v7 = 0;
LABEL_27:
  SmartObjStackRefBase<tagCLS>::~SmartObjStackRefBase<tagCLS>((__int64 *)&v16, v6);
  return v7;
}
