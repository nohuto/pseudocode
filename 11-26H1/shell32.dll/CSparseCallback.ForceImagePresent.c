/*
 * XREFs of ?ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z
 *     ?GetIcon@CIconCache@@QEAAJHHPEAPEAUHBITMAP__@@@Z
 *     ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSparseCallback::ForceImagePresent(CSparseCallback *this, struct IImageList2 *a2, int a3)
{
  unsigned int v4; // r8d
  __int64 v7; // rcx
  _RTL_CRITICAL_SECTION *v8; // rax
  __int64 v9; // rcx
  unsigned int v10; // ecx
  int v11; // ebx
  _RTL_CRITICAL_SECTION *v12; // rax
  UINT v13; // r8d
  CIconCache *v14; // rcx
  BOOL v15; // r9d
  int v16; // eax
  __int64 v17; // rcx
  _RTL_CRITICAL_SECTION *v18; // rax
  __int64 v19; // rcx
  _RTL_CRITICAL_SECTION *v20; // rax
  HICON v22; // [rsp+30h] [rbp-30h] BYREF
  HICON hIcon; // [rsp+38h] [rbp-28h] BYREF
  HGDIOBJ ho; // [rsp+40h] [rbp-20h] BYREF
  int v25; // [rsp+48h] [rbp-18h] BYREF

  ho = 0LL;
  v4 = *((_DWORD *)this + 9);
  v25 = a3;
  LODWORD(v22) = a3;
  if ( (int)CIconCache::GetIcon(*((CIconCache **)this + 3), a3, v4, (HBITMAP *)&ho) < 0 )
  {
    goto LABEL_6;
  }
  v8 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v7);
  EnterCriticalSection(v8);
  if ( *((CIconCache **)this + 3) == g_pIconCache )
  {
    v10 = *((_DWORD *)this + 9);
    hIcon = 0LL;
    v11 = CreateIconFromBitmap(v10, (HBITMAP)ho, &hIcon);
    if ( v11 >= 0 )
    {
      v11 = ((__int64 (__fastcall *)(struct IImageList2 *, _QWORD, HICON, HICON *))a2->lpVtbl->ReplaceIcon)(
              a2,
              (unsigned int)v22,
              hIcon,
              &v22);
      DestroyIcon(hIcon);
    }
  }
  else
  {
    v11 = -2147467259;
  }
  v12 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v9);
  LeaveCriticalSection(v12);
  DeleteObject(ho);
  if ( v11 < 0 )
  {
LABEL_6:
    v13 = *((_DWORD *)this + 9);
    v14 = (CIconCache *)*((_QWORD *)this + 3);
    v15 = *((_DWORD *)this + 8) == 4;
    v22 = 0LL;
    v16 = CIconCache::ExtractIconW(v14, v25, v13, v15, &v22);
    v11 = v16;
    if ( v16 >= 0 )
    {
      if ( !v16 )
      {
        CIconCache::SaveIcon(*((CIconCache **)this + 3), v25, *((_DWORD *)this + 9), v22);
      }
      v18 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v17);
      EnterCriticalSection(v18);
      if ( *((CIconCache **)this + 3) == g_pIconCache )
      {
        v11 = ((__int64 (__fastcall *)(struct IImageList2 *, _QWORD, HICON, int *))a2->lpVtbl->ReplaceIcon)(
                a2,
                (unsigned int)v25,
                v22,
                &v25);
      }
      else
      {
        v11 = -2147467259;
      }
      v20 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v19);
      LeaveCriticalSection(v20);
      DestroyIcon(v22);
    }
  }
  return (unsigned int)v11;
}
