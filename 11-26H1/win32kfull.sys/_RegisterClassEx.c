/*
 * XREFs of _RegisterClassEx
 * Callers:
 *     NtUserRegisterClassExWOW
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagCLS@@@@IEAA@XZ
 *     ?DecrementCountAndTryFree@?$SmartObjStackRefBase@UtagCLS@@@@IEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     HMValidateHandleNoRip
 *     InternalRegisterClassEx
 */

__int64 __fastcall RegisterClassEx(__int64 a1, _QWORD *a2, unsigned __int16 a3, unsigned int a4)
{
  struct tagTHREADINFO *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rbx
  unsigned __int16 v11; // bx
  __int64 v13; // rax
  _DWORD *v14; // [rsp+20h] [rbp-10h] BYREF
  __int64 v15; // [rsp+28h] [rbp-8h] BYREF
  int v16; // [rsp+50h] [rbp+20h] BYREF

  v8 = PtiCurrent();
  v14 = (_DWORD *)gSmartObjNullRef;
  v15 = *((_QWORD *)v8 + 216);
  *((_QWORD *)v8 + 216) = &v15;
  if ( (*(_DWORD *)(a1 + 8) & 0xFFFF0000) == 0xFFFF0000 )
  {
    v13 = HMValidateHandleNoRip(*(_QWORD *)(a1 + 8), 7);
    if ( v13 )
    {
      *(_QWORD *)(a1 + 8) = *(_QWORD *)(*(_QWORD *)(v13 + 40) + 16LL);
    }
  }
  v16 = 0;
  v10 = InternalRegisterClassEx(a1, a3, a4, &v16);
  if ( v10 != *(_QWORD *)v14 )
  {
    SmartObjStackRefBase<tagCLS>::DecrementCountAndTryFree((__int64 *)&v14);
    if ( v10 )
    {
      v14 = *(_DWORD **)(v10 + 128);
      ++v14[2];
    }
    else
    {
      v14 = (_DWORD *)gSmartObjNullRef;
    }
  }
  if ( *(_QWORD *)v14 )
  {
    if ( !v16 )
    {
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v14 + 8LL) + 24LL) = a2[1];
      v9 = *(_QWORD *)(*(_QWORD *)v14 + 8LL);
      *(_QWORD *)(v9 + 16) = *a2;
    }
    v11 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)v14 + 8LL) + 2LL);
    SmartObjStackRefBase<tagCLS>::~SmartObjStackRefBase<tagCLS>((__int64 *)&v14, v9);
    return v11;
  }
  else
  {
    SmartObjStackRefBase<tagCLS>::~SmartObjStackRefBase<tagCLS>((__int64 *)&v14, v9);
    return 0LL;
  }
}
