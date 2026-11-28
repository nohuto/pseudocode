/*
 * XREFs of ??1ActivityContext@@QEAA@XZ @ 0x1805E56BC
 * Callers:
 *     ?Release@ActivityContext@@UEAAKXZ @ 0x1805E5860 (-Release@ActivityContext@@UEAAKXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?StringCbLengthW@@YAJPEBG_KPEA_K@Z @ 0x180598144 (-StringCbLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1805DBF9C (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall ActivityContext::~ActivityContext(ActivityContext *this)
{
  void *v2; // rbx
  HANDLE ProcessHeap; // rax
  const unsigned __int16 *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  HKEY v7; // rcx
  __int64 v8; // rsi
  unsigned __int64 v9; // [rsp+48h] [rbp+10h] BYREF

  *(_QWORD *)this = &ActivityContext::`vftable';
  v2 = (void *)*((_QWORD *)this + 7);
  if ( v2 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v2);
    *((_QWORD *)this + 7) = 0LL;
  }
  v4 = (const unsigned __int16 *)*((_QWORD *)this + 5);
  if ( v4 )
  {
    if ( (int)StringCbLengthW(v4, 0xFFFFFFFEuLL, &v9) >= 0 && v9 + 2 >= v9 )
      memset_0(*((void **)this + 5), 0, v9 + 2);
    free(*((void **)this + 5));
    *((_QWORD *)this + 5) = 0LL;
  }
  v5 = (void *)*((_QWORD *)this + 25);
  if ( v5 )
  {
    LocalFree(v5);
    *((_QWORD *)this + 25) = 0LL;
  }
  v6 = (void *)*((_QWORD *)this + 27);
  if ( v6 )
  {
    CloseHandle(v6);
    *((_QWORD *)this + 27) = 0LL;
  }
  v7 = (HKEY)*((_QWORD *)this + 26);
  if ( v7 )
  {
    RegCloseKey(v7);
    *((_QWORD *)this + 26) = 0LL;
  }
  v8 = *((_QWORD *)this + 28);
  if ( v8 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v8 + 16LL))(*((_QWORD *)this + 28));
  std::wstring::_Tidy((__int64)this + 168, 1);
  std::wstring::_Tidy((__int64)this + 136, 1);
  std::wstring::_Tidy((__int64)this + 104, 1);
  std::wstring::_Tidy((__int64)this + 72, 1);
}
