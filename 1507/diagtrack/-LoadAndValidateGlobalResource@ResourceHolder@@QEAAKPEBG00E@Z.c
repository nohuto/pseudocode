/*
 * XREFs of ?LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEBG00E@Z @ 0x1800D4130
 * Callers:
 *     ?Open@ResourceHolder@@QEAAKPEBG00PEBU_GUID@@E@Z @ 0x1800D4300 (-Open@ResourceHolder@@QEAAKPEBG00PEBU_GUID@@E@Z.c)
 * Callees:
 *     ?LoadResourceFromFile@ResourceHolder@@AEAAKPEBG@Z @ 0x1800D4398 (-LoadResourceFromFile@ResourceHolder@@AEAAKPEBG@Z.c)
 *     ?ExtractAndLoadResource@ResourceHolder@@AEAAKPEBG00@Z @ 0x1800D4450 (-ExtractAndLoadResource@ResourceHolder@@AEAAKPEBG00@Z.c)
 *     ?Close@ResourceHolder@@QEAAXXZ @ 0x1800D4654 (-Close@ResourceHolder@@QEAAXXZ.c)
 *     ?Wevtsvc_FreeLibrary@@YAHPEAUHINSTANCE__@@@Z @ 0x1800D5194 (-Wevtsvc_FreeLibrary@@YAHPEAUHINSTANCE__@@@Z.c)
 *     memcpy_0 @ 0x1800DD99E (memcpy_0.c)
 */

__int64 __fastcall ResourceHolder::LoadAndValidateGlobalResource(
        ResourceHolder *this,
        wchar_t *a2,
        const WCHAR *a3,
        const WCHAR *a4)
{
  unsigned int Resource; // eax
  unsigned int v7; // edi
  HLOCAL v8; // rax
  _DWORD *v9; // rcx
  unsigned __int64 v10; // rdx

  if ( *((_QWORD *)this + 5) || *((_QWORD *)this + 6) )
    return 4317LL;
  if ( !a2 )
    return 87LL;
  if ( a3 || a4 )
    Resource = ResourceHolder::ExtractAndLoadResource(this, a2, a3, a4);
  else
    Resource = ResourceHolder::LoadResourceFromFile(this, a2);
  v7 = Resource;
  if ( Resource )
    goto LABEL_25;
  if ( *((_DWORD *)this + 6) <= 0x10u )
    goto LABEL_24;
  v8 = LocalAlloc(0, *((unsigned int *)this + 6));
  *((_QWORD *)this + 8) = v8;
  if ( !v8 )
  {
    v7 = 14;
LABEL_25:
    ResourceHolder::Close(this);
    return v7;
  }
  memcpy_0(v8, *(const void **)this, *((unsigned int *)this + 6));
  if ( *((_QWORD *)this + 5) )
  {
    FreeResource(*((HGLOBAL *)this + 4));
    Wevtsvc_FreeLibrary(*((HINSTANCE *)this + 5));
    *(_QWORD *)this = 0LL;
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 0LL;
  }
  if ( *((_QWORD *)this + 6) )
  {
    UnmapViewOfFile(*(LPCVOID *)this);
    CloseHandle(*((HANDLE *)this + 7));
    CloseHandle(*((HANDLE *)this + 6));
    *(_QWORD *)this = 0LL;
    *((_QWORD *)this + 7) = 0LL;
    *((_QWORD *)this + 6) = 0LL;
  }
  v9 = (_DWORD *)*((_QWORD *)this + 8);
  *(_QWORD *)this = v9;
  *((_QWORD *)this + 1) = v9;
  if ( *v9 != 1296650819 )
    goto LABEL_24;
  if ( (v9[2] & 0xFFFF0000) > 0x10000 )
  {
    v7 = 15035;
    goto LABEL_25;
  }
  if ( v9[2] < 0x10003u )
  {
    v7 = 15034;
    goto LABEL_25;
  }
  v10 = *((unsigned int *)this + 6);
  if ( v9[1] > (unsigned int)v10 || 20 * (unsigned __int64)(unsigned int)v9[3] > v10 )
  {
LABEL_24:
    v7 = 13;
    goto LABEL_25;
  }
  return 0LL;
}
