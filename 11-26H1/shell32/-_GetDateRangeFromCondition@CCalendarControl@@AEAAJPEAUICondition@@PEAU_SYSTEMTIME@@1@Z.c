/*
 * XREFs of ?_GetDateRangeFromCondition@CCalendarControl@@AEAAJPEAUICondition@@PEAU_SYSTEMTIME@@1@Z @ 0x1804419C0
 * Callers:
 *     ?_SetFilterValue@CCalendarControl@@AEAAJPEAUIFilterCondition@@@Z @ 0x180442290 (-_SetFilterValue@CCalendarControl@@AEAAJPEAUIFilterCondition@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCalendarControl::_GetDateRangeFromCondition(
        CCalendarControl *this,
        struct ICondition *a2,
        struct _SYSTEMTIME *a3,
        struct _SYSTEMTIME *a4)
{
  HRESULT Error; // ebx
  struct IConditionVtbl *lpVtbl; // rax
  __int64 v9; // rdi
  int v10; // eax
  __int64 v11; // rax
  LPSYSTEMTIME lpSystemTime[2]; // [rsp+30h] [rbp-29h]
  __int64 v14; // [rsp+40h] [rbp-19h] BYREF
  __int64 v15; // [rsp+48h] [rbp-11h] BYREF
  int v16; // [rsp+50h] [rbp-9h] BYREF
  FILETIME pftOut; // [rsp+58h] [rbp-1h] BYREF
  int v18; // [rsp+60h] [rbp+7h] BYREF
  int v19; // [rsp+64h] [rbp+Bh] BYREF
  PROPVARIANT propvar; // [rsp+68h] [rbp+Fh] BYREF

  v18 = 0;
  *a3 = 0LL;
  *a4 = 0LL;
  Error = -2147024809;
  if ( ((int (__fastcall *)(struct ICondition *, int *))a2->lpVtbl->GetConditionType)(a2, &v18) >= 0 && !v18 )
  {
    lpVtbl = a2->lpVtbl;
    v14 = 0LL;
    if ( ((int (__fastcall *)(struct ICondition *, GUID *, __int64 *))lpVtbl->GetSubConditions)(
           a2,
           &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
           &v14) >= 0 )
    {
      v19 = 0;
      if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v14 + 24LL))(v14, &v19) >= 0 && v19 == 2 )
      {
        Error = 0;
        lpSystemTime[0] = a3;
        v9 = 0LL;
        lpSystemTime[1] = a4;
        do
        {
          if ( (unsigned int)v9 >= 2 )
            break;
          v15 = 0LL;
          Error = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v14 + 32LL))(
                    v14,
                    (unsigned int)v9,
                    &GUID_0db8851d_2e5b_47eb_9208_d28c325a01d7,
                    &v15);
          if ( Error >= 0 )
          {
            v16 = 0;
            memset(&propvar, 0, sizeof(propvar));
            Error = (*(__int64 (__fastcall **)(__int64, _QWORD, int *, PROPVARIANT *))(*(_QWORD *)v15 + 128LL))(
                      v15,
                      0LL,
                      &v16,
                      &propvar);
            if ( Error >= 0 )
            {
              pftOut = 0LL;
              Error = PropVariantToFileTime(&propvar, 1, &pftOut);
              if ( Error >= 0 )
              {
                v10 = v16;
                if ( v16 == 3 )
                {
                  v11 = *(_QWORD *)&pftOut - 864000000000LL;
                  pftOut.dwLowDateTime -= 711573504;
                  pftOut.dwHighDateTime = HIDWORD(v11);
                  v10 = 5;
                  v16 = 5;
                }
                if ( !(_DWORD)v9 && v10 == 6 || (_DWORD)v9 == 1 && v10 == 5 )
                {
                  if ( FileTimeToSystemTime(&pftOut, lpSystemTime[v9]) )
                    Error = 0;
                  else
                    Error = ResultFromKnownLastError();
                }
                else
                {
                  Error = -2147024809;
                }
              }
              PropVariantClear(&propvar);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
          }
          v9 = (unsigned int)(v9 + 1);
        }
        while ( Error >= 0 );
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
  }
  return (unsigned int)Error;
}
