/*
 * XREFs of ?_BufferInsert@CFolderInfoTip@@AEAAJPEAGPEAIIPEBGI@Z @ 0x18037BDDC
 * Callers:
 *     ?EnterFolder@CFolderInfoTip@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18037B670 (-EnterFolder@CFolderInfoTip@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?FoundItem@CFolderInfoTip@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18037B730 (-FoundItem@CFolderInfoTip@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x18020A84C (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 */

__int64 __fastcall CFolderInfoTip::_BufferInsert(
        CFolderInfoTip *this,
        unsigned __int16 *a2,
        unsigned int *a3,
        __int64 a4,
        LPCWSTR pszPath,
        unsigned int a6)
{
  Shell32Instance *v6; // rbx
  HINSTANCE v9; // rax
  HINSTANCE v10; // rax
  WCHAR *FileNameW; // r14
  int v12; // ebx
  int v13; // eax
  __int64 v14; // rbp
  WCHAR Buffer[104]; // [rsp+20h] [rbp-1D8h] BYREF
  WCHAR String[104]; // [rsp+F0h] [rbp-108h] BYREF

  v6 = (CFolderInfoTip *)((char *)this + 336);
  v9 = Shell32Instance::get((CFolderInfoTip *)((char *)this + 336));
  LoadStringW(v9, 0x2921u, Buffer, 100);
  v10 = Shell32Instance::get(v6);
  LoadStringW(v10, 0x2922u, String, 100);
  if ( *a3 < 0x3C )
  {
    FileNameW = PathFindFileNameW(pszPath);
    if ( FileNameW )
    {
      v12 = 2 * lstrlenW(Buffer);
      v13 = lstrlenW(FileNameW);
      v14 = *a3;
      if ( (unsigned int)(v13 + v12 + v14 + lstrlenW(String) + 1) >= 0x3C )
      {
        if ( a6 > 1 )
        {
          StringCchCopyW((char *)&a2[v14], (unsigned int)(60 - v14), (char *)Buffer);
          *a3 += lstrlenW(Buffer);
        }
        StringCchCopyW((char *)&a2[*a3], 60 - *a3, (char *)String);
        *a3 = 60;
      }
      else
      {
        if ( a6 > 1 )
        {
          StringCchCopyW((char *)&a2[v14], (unsigned int)(60 - v14), (char *)Buffer);
          *a3 += lstrlenW(Buffer);
        }
        StringCchCopyW((char *)&a2[*a3], 60 - *a3, (char *)FileNameW);
        *a3 += lstrlenW(FileNameW);
      }
    }
  }
  return 0LL;
}
