/*
 * XREFs of ?MarshalInterface@CWrlLightweightHandlerBase@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z @ 0x1800763E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180028454 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180051470 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_GetStdMarshaler@CWrlLightweightHandlerBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800761CC (-_GetStdMarshaler@CWrlLightweightHandlerBase@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?v_MarshalAdditionalData@CImmersiveWindowFactoryBase@@EEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z @ 0x180076790 (-v_MarshalAdditionalData@CImmersiveWindowFactoryBase@@EEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z.c)
 *     ?v_GetAdditionalDataSizeMax@CImmersiveWindowFactoryBase@@EEAAJAEBU_GUID@@PEAXK1KPEAK@Z @ 0x180076880 (-v_GetAdditionalDataSizeMax@CImmersiveWindowFactoryBase@@EEAAJAEBU_GUID@@PEAXK1KPEAK@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CWrlLightweightHandlerBase::MarshalInterface(
        CWrlLightweightHandlerBase *this,
        struct IStream *a2,
        const struct _GUID *a3,
        void *a4,
        unsigned int a5,
        void *a6,
        unsigned int a7)
{
  int StdMarshaler; // edi
  __int64 (__fastcall *v12)(CImmersiveWindowFactoryBase *__hidden, const struct _GUID *, void *, unsigned int, void *, unsigned int, unsigned int *); // rbx
  int v13; // eax
  int (*v14)(CImmersiveWindowFactoryBase *__hidden, struct IStream *, const struct _GUID *, void *, unsigned int, void *, unsigned int); // rdi
  int v15; // eax
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rbx
  void *v18; // rsi
  unsigned __int64 v20; // rbx
  void *v21; // [rsp+40h] [rbp-20h] BYREF
  void *pv; // [rsp+48h] [rbp-18h] BYREF
  __int64 v23; // [rsp+50h] [rbp-10h] BYREF
  __int64 v24; // [rsp+58h] [rbp-8h] BYREF

  v21 = 0LL;
  StdMarshaler = CWrlLightweightHandlerBase::_GetStdMarshaler((RTL_SRWLOCK *)this, a2, &v21);
  if ( StdMarshaler >= 0 )
  {
    StdMarshaler = (*(__int64 (__fastcall **)(void *, struct IStream *, const struct _GUID *, void *, unsigned int, void *, unsigned int))(*(_QWORD *)v21 + 40LL))(
                     v21,
                     a2,
                     a3,
                     a4,
                     a5,
                     a6,
                     a7);
    if ( StdMarshaler >= 0 )
    {
      v12 = *(__int64 (__fastcall **)(CImmersiveWindowFactoryBase *__hidden, const struct _GUID *, void *, unsigned int, void *, unsigned int, unsigned int *))(*(_QWORD *)this + 80LL);
      v13 = v12 == CImmersiveWindowFactoryBase::v_GetAdditionalDataSizeMax
          ? CImmersiveWindowFactoryBase::v_GetAdditionalDataSizeMax(this, a3, a4, a5, a6, a7, (unsigned int *)this + 2)
          : v12(this, a3, a4, a5, a6, a7, (unsigned int *)this + 2);
      StdMarshaler = v13;
      if ( v13 >= 0 )
      {
        StdMarshaler = IStream_Write(a2, (char *)this + 8, 4u);
        if ( StdMarshaler >= 0 )
        {
          StdMarshaler = ((__int64 (__fastcall *)(struct IStream *, _QWORD, __int64, __int64 *))a2->Seek)(
                           a2,
                           0LL,
                           1LL,
                           &v24);
          if ( StdMarshaler >= 0 )
          {
            v14 = *(int (**)(CImmersiveWindowFactoryBase *__hidden, struct IStream *, const struct _GUID *, void *, unsigned int, void *, unsigned int))(*(_QWORD *)this + 88LL);
            v15 = v14 == CImmersiveWindowFactoryBase::v_MarshalAdditionalData
                ? CImmersiveWindowFactoryBase::v_MarshalAdditionalData(this, a2, a3, a4, a5, a6, a7)
                : ((__int64 (__fastcall *)(CWrlLightweightHandlerBase *, struct IStream *, const struct _GUID *, void *, unsigned int, void *, unsigned int))v14)(
                    this,
                    a2,
                    a3,
                    a4,
                    a5,
                    a6,
                    a7);
            StdMarshaler = v15;
            if ( v15 >= 0 )
            {
              StdMarshaler = ((__int64 (__fastcall *)(struct IStream *, _QWORD, __int64, __int64 *))a2->Seek)(
                               a2,
                               0LL,
                               1LL,
                               &v23);
              if ( StdMarshaler >= 0 )
              {
                v16 = v23 - v24;
                v17 = *((unsigned int *)this + 2);
                if ( v23 - v24 > v17 )
                {
                  StdMarshaler = -2147467259;
                }
                else if ( v23 - v24 < v17 )
                {
                  if ( v17 < v16 || (v20 = v17 - v16, v20 > 0xFFFFFFFF) )
                  {
                    StdMarshaler = -2147024362;
                  }
                  else
                  {
                    pv = 0LL;
                    if ( is_mul_ok((unsigned int)v20, 1uLL) )
                    {
                      StdMarshaler = CTCoAllocPolicy::Alloc((void *)(unsigned int)v20, 1, (unsigned int)v20, &pv);
                      if ( StdMarshaler >= 0 )
                        StdMarshaler = IStream_Write(a2, pv, v20);
                    }
                    else
                    {
                      StdMarshaler = -2147024362;
                    }
                    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&pv);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  v18 = v21;
  if ( v21 )
  {
    v21 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
  }
  return (unsigned int)StdMarshaler;
}
