/*
 * XREFs of ?GetHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEBG1PEAPEAUIAutoplayHandler@@@Z @ 0x180421A10
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEBGK1KPEAPEAUIAutoplayHandlerList@@@Z @ 0x180420EC0 (-EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEBGK1KPEAPEAUIAutoplayH.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAutoplayDeviceEventHandlerInfo::GetHandler(
        CAutoplayDeviceEventHandlerInfo *this,
        struct _GUID *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        struct IAutoplayHandler **a5)
{
  int v9; // ebx
  struct IAutoplayHandlerList *v10; // r14
  unsigned int v11; // edi
  struct IAutoplayHandler *v12; // rax
  struct IAutoplayHandlerList *v14; // [rsp+40h] [rbp-40h] BYREF
  LPCWCH lpString1; // [rsp+48h] [rbp-38h] BYREF
  _DWORD v16[4]; // [rsp+50h] [rbp-30h] BYREF
  struct _GUID v17; // [rsp+60h] [rbp-20h] BYREF

  lpString1 = a3;
  *a5 = 0LL;
  v9 = -2147020587;
  if ( !(unsigned int)SHWindowsPolicy(&POLID_NoAutoplayfornonVolume) )
  {
    v14 = 0LL;
    v17 = *a2;
    v9 = CAutoplayDeviceEventHandlerInfo::EnumHandlersForDevice(
           this,
           &v17,
           (const unsigned __int16 **)((unsigned __int64)&lpString1 & -(__int64)(a3 != 0LL)),
           a3 != 0LL,
           0LL,
           0,
           &v14);
    if ( v9 >= 0 )
    {
      v16[0] = 0;
      v10 = v14;
      v9 = (*(__int64 (__fastcall **)(struct IAutoplayHandlerList *, _DWORD *))(*(_QWORD *)v14 + 24LL))(v14, v16);
      if ( v9 >= 0 )
      {
        v11 = 0;
        while ( !*a5 )
        {
          if ( (int)v11 < v16[0] )
          {
            *(_QWORD *)&v17.Data1 = 0LL;
            v9 = (*(__int64 (__fastcall **)(struct IAutoplayHandlerList *, _QWORD, struct _GUID *))(*(_QWORD *)v10 + 32LL))(
                   v10,
                   v11,
                   &v17);
            if ( v9 >= 0 )
            {
              lpString1 = 0LL;
              v9 = (*(__int64 (__fastcall **)(_QWORD, LPCWCH *))(**(_QWORD **)&v17.Data1 + 32LL))(
                     *(_QWORD *)&v17.Data1,
                     &lpString1);
              if ( v9 >= 0 )
              {
                if ( CompareStringOrdinal(lpString1, -1, a4, -1, 1) == 2 )
                {
                  v12 = *(struct IAutoplayHandler **)&v17.Data1;
                  *(_QWORD *)&v17.Data1 = 0LL;
                  *a5 = v12;
                }
                CoTaskMemFree((LPVOID)lpString1);
              }
            }
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v17);
            ++v11;
            if ( v9 >= 0 )
              continue;
          }
          if ( v9 < 0 )
            goto LABEL_16;
          break;
        }
        if ( !*a5 )
          v9 = -2147023728;
      }
    }
LABEL_16:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v14);
  }
  return (unsigned int)v9;
}
