/*
 * XREFs of GetThreadIconCache @ 0x180041F40
 * Callers:
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x1800402D0 (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 *     ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z @ 0x180040AA0 (-SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z.c)
 *     ?GetIcon@CIconCache@@QEAAJHHPEAPEAUHBITMAP__@@@Z @ 0x180040C1C (-GetIcon@CIconCache@@QEAAJHHPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?Release@CCachedSTAObject@@UEAAKXZ @ 0x1800199B0 (-Release@CCachedSTAObject@@UEAAKXZ.c)
 *     GetThreadFlags @ 0x180044BF0 (GetThreadFlags.c)
 *     CachedSTAObject_SetObject @ 0x1800454BC (CachedSTAObject_SetObject.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?InitializeCachedObject@CCachedSTAObject@@QEAAJK@Z @ 0x1800C2D04 (-InitializeCachedObject@CCachedSTAObject@@QEAAJK@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall GetThreadIconCache(__int64 a1, _QWORD *a2)
{
  DWORD v3; // r14d
  HRESULT ThreadFlags; // esi
  void *v5; // rdi
  int v6; // r15d
  LPVOID Value; // rax
  __int64 (__fastcall ***v8)(_QWORD, GUID *, _QWORD *); // rsi
  __int64 v10; // rbx
  unsigned int *v11; // rax
  void *v12; // rbx
  int v13; // [rsp+30h] [rbp-20h]
  int v14; // [rsp+34h] [rbp-1Ch] BYREF
  APTTYPE pAptType; // [rsp+38h] [rbp-18h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+3Ch] [rbp-14h] BYREF
  BOOL SecuritySet[2]; // [rsp+40h] [rbp-10h] BYREF

  v13 = 0;
  v3 = *(_DWORD *)Global_WindowsStorage_tlsIconCache();
  *a2 = 0LL;
  ThreadFlags = 1;
  if ( v3 == -1 )
    goto LABEL_13;
  v13 = 0;
  v5 = 0LL;
  if ( CoGetApartmentType(&pAptType, &pAptQualifier) < 0 || pAptType != APTTYPE_MAINSTA && pAptType )
    goto LABEL_35;
  v6 = 1;
  Value = TlsGetValue(v3);
  if ( !Value )
  {
    v12 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v12 )
    {
      *((_DWORD *)v12 + 2) = 1;
      *(_QWORD *)v12 = &CCachedSTAObject::`vftable';
      *((_DWORD *)v12 + 6) = 0;
      *((_QWORD *)v12 + 4) = 0LL;
      *((_DWORD *)v12 + 10) = 0;
      *((_QWORD *)v12 + 2) = 0LL;
    }
    else
    {
      v12 = 0LL;
    }
    if ( v12 )
    {
      ThreadFlags = CCachedSTAObject::InitializeCachedObject((CCachedSTAObject *)v12, v3);
      if ( ThreadFlags >= 0 )
      {
        TlsSetValue(v3, v12);
        v5 = v12;
        _InterlockedIncrement((volatile signed __int32 *)v12 + 2);
        ThreadFlags = 1;
      }
      CCachedSTAObject::Release((CCachedSTAObject *)v12);
    }
    else
    {
      ThreadFlags = -2147024882;
    }
LABEL_29:
    if ( ThreadFlags >= 0 )
      goto LABEL_8;
LABEL_35:
    ThreadFlags = 1;
    goto LABEL_13;
  }
  if ( !*((_DWORD *)Value + 10) )
  {
    ThreadFlags = -2147467259;
    v13 = 0;
    v6 = 0;
    goto LABEL_29;
  }
  ThreadFlags = 0;
  v5 = Value;
  _InterlockedIncrement((volatile signed __int32 *)Value + 2);
LABEL_8:
  v13 = v6;
  if ( !ThreadFlags )
  {
    *a2 = 0LL;
    v8 = (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))*((_QWORD *)v5 + 4);
    if ( v8 )
      ThreadFlags = (**v8)(*((_QWORD *)v5 + 4), &GUID_69bd8647_874f_4808_9b36_e8012d8560dd, a2);
    else
      ThreadFlags = 1;
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v5 + 2, 0xFFFFFFFF) == 1 )
    CZeroInitNew::operator delete(v5);
LABEL_13:
  if ( ThreadFlags == 1 )
  {
    ThreadFlags = GetThreadFlags(1LL, &v14);
    if ( ThreadFlags >= 0 )
    {
      *(_QWORD *)SecuritySet = 0LL;
      ThreadFlags = CoCreateInstance(
                      &GUID_2155fee3_2419_4373_b102_6843707eb41f,
                      0LL,
                      1u,
                      &GUID_f676c15d_596a_4ce2_8234_33996f445db1,
                      (LPVOID *)SecuritySet);
      if ( ThreadFlags >= 0 )
      {
        if ( v14 != 1 && v13 )
        {
          v10 = *(_QWORD *)SecuritySet;
          v11 = (unsigned int *)Global_WindowsStorage_tlsIconCache();
          CachedSTAObject_SetObject(*v11, v10);
        }
        ThreadFlags = (***(__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))SecuritySet)(
                        *(_QWORD *)SecuritySet,
                        &GUID_69bd8647_874f_4808_9b36_e8012d8560dd,
                        a2);
      }
      if ( *(_QWORD *)SecuritySet )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
    }
  }
  return (unsigned int)ThreadFlags;
}
