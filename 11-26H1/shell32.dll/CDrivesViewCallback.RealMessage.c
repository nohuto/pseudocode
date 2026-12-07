/*
 * XREFs of ?RealMessage@CDrivesViewCallback@@UEAAJI_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOS_OS_SERVERADMINUI@@YAHXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Create_IEnumUICommand
 */

__int64 __fastcall CDrivesViewCallback::RealMessage(struct IUnknown *this, int a2, __int64 a3, __int64 a4)
{
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx

  v4 = a2 - 1;
  if ( v4 )
  {
    v5 = v4 - 13;
    if ( !v5 )
    {
      return (*((__int64 (__fastcall **)(struct IUnknownVtbl *, __int64))this[13].lpVtbl->QueryInterface + 3))(
               this[13].lpVtbl,
               a4);
    }
    v6 = v5 - 3;
    if ( v6 )
    {
      v7 = v6 - 10;
      if ( v7 )
      {
        v8 = v7 - 20;
        if ( !v8 )
        {
          return SFVCB_OnAddPropertyPages(0LL, a4);
        }
        v9 = v8 - 12;
        if ( v9 )
        {
          v10 = v9 - 4;
          if ( !v10 )
          {
            return StringCchCopyW(
                     (unsigned __int16 *)(a4 + 520),
                     0x104uLL,
                     L"mshelp://windows/?id=b8f62a7d-381a-4253-a52e-04883e076bbe");
          }
          if ( v10 != 21 )
          {
            return 2147500037LL;
          }
          *(_OWORD *)a4 = 0LL;
          *(_QWORD *)(a4 + 16) = 0LL;
          Create_IEnumUICommand(this, (const struct tagWVTASKITEM *)&off_180613660, 0xBu, (void **)a4);
        }
        else if ( a3 == 1 )
        {
          *(_DWORD *)a4 = 2;
        }
      }
      else
      {
        *(_DWORD *)a4 = IsOS_OS_SERVERADMINUI() ? 4 : 6;
      }
    }
    else if ( (_DWORD)a3 )
    {
      (*((void (__fastcall **)(struct IUnknownVtbl *))this[13].lpVtbl->QueryInterface + 4))(this[13].lpVtbl);
    }
  }
  return 0LL;
}
