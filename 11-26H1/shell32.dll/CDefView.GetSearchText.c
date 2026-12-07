/*
 * XREFs of ?GetSearchText@CDefView@@UEAAJPEAGI@Z
 * Callers:
 *     ?OnMenuCommand@CDefView@@UEAAJK@Z
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     FindIDListbyFilterFlags
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefView::GetSearchText(CDefView *this, unsigned __int16 *a2, unsigned int a3)
{
  unsigned __int64 v3; // rbp
  unsigned __int16 *v4; // rsi
  unsigned __int16 *v6; // r8
  signed int v7; // ebx
  __int64 v9; // rax
  const WCHAR *v10; // rcx
  unsigned __int64 v11; // rdx
  WCHAR v12; // r8
  unsigned __int16 *v13; // rcx
  IUnknown *v14; // rdi
  ULONG (__stdcall *Release)(IUnknown *); // rbx
  LPVOID pv; // [rsp+20h] [rbp-48h] BYREF
  IUnknown *v17; // [rsp+28h] [rbp-40h] BYREF

  v3 = a3;
  v4 = a2;
  v17 = 0LL;
  if ( (int)FindIDListbyFilterFlags(*((IUnknown **)this + 78), (__int64)a2, 0LL, &v17) >= 0 )
  {
    pv = 0LL;
    v14 = v17;
    Release = v17->lpVtbl[2].Release;
    CoTaskMemFree(0LL);
    v7 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, LPVOID *))Release)(v14, 0LL, &pv);
    if ( v7 >= 0 )
    {
      v7 = StringCchCopyW(v4, v3, (unsigned __int16 *)pv);
    }
    CoTaskMemFree(pv);
  }
  else if ( *((_QWORD *)this + 55) || (v6 = (unsigned __int16 *)*((_QWORD *)this + 125)) == 0LL )
  {
    if ( (_DWORD)v3 )
    {
      if ( (unsigned int)v3 > 0x7FFFFFFF )
      {
        v7 = -2147024809;
        *v4 = 0;
      }
      else
      {
        v9 = 2147483646LL;
        v10 = &pszStart;
        v11 = v3;
        do
        {
          if ( !v9 )
          {
            break;
          }
          v12 = *v10;
          if ( !*v10 )
          {
            break;
          }
          ++v10;
          *v4++ = v12;
          --v9;
          --v11;
        }
        while ( v11 );
        v13 = v4 - 1;
        if ( v11 )
        {
          v13 = v4;
        }
        *v13 = 0;
        v7 = v11 == 0 ? 0x8007007A : 0;
      }
    }
    else
    {
      v7 = -2147024809;
    }
  }
  else
  {
    v7 = StringCchCopyW(v4, (unsigned int)v3, v6);
  }
  if ( v17 )
  {
    ((void (__fastcall *)(IUnknown *))v17->lpVtbl->Release)(v17);
  }
  return (unsigned int)v7;
}
