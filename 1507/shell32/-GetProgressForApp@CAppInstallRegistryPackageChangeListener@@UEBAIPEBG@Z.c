/*
 * XREFs of ?GetProgressForApp@CAppInstallRegistryPackageChangeListener@@UEBAIPEBG@Z @ 0x1805A5390
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBG_NVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x1805E0728 (-s_LookupEntry@-$CSimpleHashTable@PEBG_NVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePoli.c)
 */

__int64 __fastcall CAppInstallRegistryPackageChangeListener::GetProgressForApp(
        CAppInstallRegistryPackageChangeListener *this,
        const unsigned __int16 *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rdi
  __int64 v4; // rcx
  _DWORD *v5; // rax
  unsigned int v6; // ebx
  const unsigned __int16 *v8; // [rsp+20h] [rbp-18h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 24);
  v8 = a2;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  v4 = *((_QWORD *)this + 10);
  if ( v4
    && (v5 = (_DWORD *)CSimpleHashTable<unsigned short const *,bool,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                         v4,
                         *((unsigned int *)this + 17),
                         &v8),
        *v5 == 1) )
  {
    v6 = v5[4];
  }
  else
  {
    v6 = -1;
  }
  LeaveCriticalSection(v2);
  return v6;
}
