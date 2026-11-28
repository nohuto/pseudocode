/*
 * XREFs of ?LookupIcon@CIconCache@@QEAAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z @ 0x1804685D8
 * Callers:
 *     ?Initialize@CAccountWidget@@IEAAJPEAVCIconCache@@IPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEBG333W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@@Z @ 0x18046836C (-Initialize@CAccountWidget@@IEAAJPEAVCIconCache@@IPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEBG333W4tagA.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180062FB8 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18010F338 (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     ?Release@?$CTSmartObj@PEAUHICON__@@V?$CAutoHandle_Policy@PEAUHICON__@@@@@@QEAAXXZ @ 0x1801BF230 (-Release@-$CTSmartObj@PEAUHICON__@@V-$CAutoHandle_Policy@PEAUHICON__@@@@@@QEAAXXZ.c)
 *     ?CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z @ 0x180467978 (-CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z.c)
 */

__int64 __fastcall CIconCache::LookupIcon(CIconCache *this, struct AppInfo *a2, const unsigned __int16 *a3, HICON *a4)
{
  unsigned int i; // edi
  int IconFromImagePath; // edi
  HICON v10; // rdx
  HICON v11; // r14
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rax
  unsigned __int16 *v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  HICON v18; // rax
  unsigned __int16 *v20; // [rsp+20h] [rbp-20h] BYREF
  __int64 v21; // [rsp+28h] [rbp-18h]
  __int64 v22; // [rsp+30h] [rbp-10h]
  HICON v23; // [rsp+70h] [rbp+30h] BYREF

  *a4 = 0LL;
  if ( *(_QWORD *)this && a3 && *a3 )
  {
    for ( i = 0; i < *((_DWORD *)this + 3); ++i )
    {
      if ( !_wcsicmp(a3, *(const wchar_t **)(*(_QWORD *)this + 16LL * i)) )
        break;
    }
    if ( i == *((_DWORD *)this + 3) )
    {
      IconFromImagePath = CreateIconFromImagePath(a2, a3, a4);
      if ( IconFromImagePath >= 0 )
      {
        v10 = *a4;
        v23 = 0LL;
        v20 = 0LL;
        v21 = 0LL;
        v22 = 0LL;
        v11 = DuplicateIcon(0LL, v10);
        if ( v11 )
        {
          CTSmartObj<HICON__ *,CAutoHandle_Policy<HICON__ *>>::Release(&v23);
          v23 = v11;
          v12 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
                  &v20,
                  a3,
                  0xFFFFFFFFFFFFFFFFuLL);
          if ( v12 >= 0 )
          {
            v13 = *((unsigned int *)this + 3);
            if ( (_DWORD)v13 == *((_DWORD *)this + 2) )
              v12 = -2147418113;
            if ( v12 >= 0 )
            {
              v14 = *(_QWORD *)this;
              v15 = v20;
              v20 = 0LL;
              v22 = 0LL;
              *(_QWORD *)(v14 + 16 * v13) = v15;
              v16 = *((unsigned int *)this + 3);
              v17 = *(_QWORD *)this;
              v21 = 0LL;
              v23 = 0LL;
              *(_QWORD *)(v17 + 16 * v16 + 8) = v11;
              ++*((_DWORD *)this + 3);
            }
          }
        }
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v20);
        CTSmartObj<HICON__ *,CAutoHandle_Policy<HICON__ *>>::Release(&v23);
      }
    }
    else
    {
      v18 = DuplicateIcon(0LL, *(HICON *)(*(_QWORD *)this + 16LL * i + 8));
      IconFromImagePath = 0;
      *a4 = v18;
      if ( !v18 )
        return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147221497;
  }
  return (unsigned int)IconFromImagePath;
}
