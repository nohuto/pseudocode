/*
 * XREFs of ?CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z @ 0x18007B318
 * Callers:
 *     ?GetUIThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18015D598 (-GetUIThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18019665C (-_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z @ 0x180542B40 (-GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z.c)
 * Callees:
 *     ?Release@CCachedSTAObject@@UEAAKXZ @ 0x18007B770 (-Release@CCachedSTAObject@@UEAAKXZ.c)
 *     ??0CCachedSTAObject@@QEAA@XZ @ 0x180198C18 (--0CCachedSTAObject@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CachedSTAObject_QueryInterface(DWORD dwTlsIndex, int *a2, const struct _GUID *a3, void **a4)
{
  unsigned int v8; // ebx
  volatile signed __int32 *Value; // rax
  CCachedSTAObject *v10; // rdi
  HRESULT v11; // r14d
  CCachedSTAObject *v13; // rax
  CCachedSTAObject *v14; // rax
  CCachedSTAObject *v15; // rbp
  __int64 (__fastcall ***v16)(_QWORD, const struct _GUID *, void **); // rcx
  APTTYPE pAptType; // [rsp+20h] [rbp-58h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+24h] [rbp-54h] BYREF

  *a4 = 0LL;
  if ( a2 )
    *a2 = 0;
  v8 = 1;
  if ( dwTlsIndex != -1 )
  {
    if ( !a2
      || (*a2 = 0,
          pAptType = APTTYPE_STA,
          pAptQualifier = APTTYPEQUALIFIER_NONE,
          CoGetApartmentType(&pAptType, &pAptQualifier) >= 0)
      && (pAptType == APTTYPE_MAINSTA || pAptType == APTTYPE_STA) )
    {
      Value = (volatile signed __int32 *)TlsGetValue(dwTlsIndex);
      v10 = (CCachedSTAObject *)Value;
      if ( Value )
      {
        if ( !*((_DWORD *)Value + 10) )
        {
          if ( a2 )
            *a2 = 0;
          return v8;
        }
        v11 = 0;
        _InterlockedAdd(Value + 2, 1u);
        goto LABEL_22;
      }
      v13 = (CCachedSTAObject *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v13 )
      {
        v14 = CCachedSTAObject::CCachedSTAObject(v13);
        v15 = v14;
        if ( v14 )
        {
          *((_DWORD *)v14 + 6) = dwTlsIndex;
          v11 = CoRegisterInitializeSpy((IInitializeSpy *)v14, (ULARGE_INTEGER *)v14 + 2);
          if ( v11 >= 0 )
          {
            *((_DWORD *)v15 + 10) = 1;
            if ( !CCachedSTAObject::s_hmod )
              GetModuleHandleExW(4u, (LPCWSTR)&CCachedSTAObject::s_hmod, &CCachedSTAObject::s_hmod);
            TlsSetValue(dwTlsIndex, v15);
            v10 = v15;
            _InterlockedAdd((volatile signed __int32 *)v15 + 2, 1u);
            v11 = 1;
          }
          else
          {
            v10 = 0LL;
          }
          CCachedSTAObject::Release(v15);
          if ( v11 >= 0 )
          {
LABEL_22:
            if ( a2 )
              *a2 = 1;
            if ( v11 )
            {
              v8 = v11;
            }
            else
            {
              *a4 = 0LL;
              v16 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)v10 + 4);
              if ( v16 )
                v8 = (**v16)(v16, a3, a4);
            }
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)v10 + 2, 0xFFFFFFFF) == 1 )
              operator delete(v10, (const struct std::nothrow_t *)0x30);
          }
        }
      }
    }
  }
  return v8;
}
