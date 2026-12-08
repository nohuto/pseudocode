/*
 * XREFs of ?_SetAppUsageFromInfo@CConfirmationInterrupt@@AEAAJPEAPEAG_N@Z
 * Callers:
 *     ?GetDescription@CConfirmationInterrupt@@UEAAJPEAPEAG@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     SHFormatResMessageArgAlloc
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CConfirmationInterrupt::_SetAppUsageFromInfo(
        CConfirmationInterrupt *this,
        unsigned __int16 **a2,
        unsigned __int8 a3)
{
  int v3; // edi
  int InfoForFileInUse; // ebx
  __int64 v6; // r8
  __int64 (__fastcall *v7)(struct IUnknownVtbl *, LPVOID *); // rbx
  unsigned int v8; // edx
  int v10; // [rsp+20h] [rbp-40h]
  IUnknown v11; // [rsp+30h] [rbp-30h] BYREF
  LPCWSTR psz; // [rsp+38h] [rbp-28h] BYREF
  int v13; // [rsp+40h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-18h] BYREF

  v3 = a3;
  *a2 = 0LL;
  v11.lpVtbl = 0LL;
  psz = 0LL;
  InfoForFileInUse = GetInfoForFileInUse(*((_QWORD *)this + 10), (__int64)&v11);
  if ( InfoForFileInUse >= 0 )
  {
    pv = 0LL;
    v7 = (__int64 (__fastcall *)(struct IUnknownVtbl *, LPVOID *))*((_QWORD *)v11.lpVtbl->QueryInterface + 3);
    CoTaskMemFree(0LL);
    InfoForFileInUse = v7(v11.lpVtbl, &pv);
    if ( InfoForFileInUse >= 0 )
    {
      v13 = 0;
      InfoForFileInUse = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, int *))v11.lpVtbl->QueryInterface + 4))(
                           v11.lpVtbl,
                           &v13);
      if ( InfoForFileInUse >= 0 )
      {
        if ( v13 )
        {
          v8 = v13 == 1 ? ((_BYTE)v3 != 0 ? 16818 : 16814) : 4 * v3 + 16812;
        }
        else
        {
          v8 = (_BYTE)v3 != 0 ? 16817 : 16813;
        }
        InfoForFileInUse = SHFormatResMessageArgAlloc(g_hinst, v8, (WCHAR *)&psz, pv);
        if ( InfoForFileInUse >= 0 )
        {
          InfoForFileInUse = SHStrDupW(psz, a2);
          LocalFree((HLOCAL)psz);
        }
      }
    }
    SafeRelease<IUpdatableItemSet>(&v11);
    CoTaskMemFree(pv);
  }
  if ( !*a2 )
  {
    return (unsigned int)TResourceStringAllocCopyEx<unsigned short *>(
                           g_hinst,
                           (4 * v3) | 0x41ABu,
                           v6,
                           (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
                           v10,
                           (char *)a2);
  }
  return (unsigned int)InfoForFileInUse;
}
