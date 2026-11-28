/*
 * XREFs of ?MarshalInterface@CFTMCrossProcBase@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z @ 0x180544260
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180028454 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180051470 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetFTM@CFTMCrossProcBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180544470 (-_GetFTM@CFTMCrossProcBase@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_HasCustomMarshaler@CFTMCrossProcBase@@IEAA_NXZ @ 0x180544558 (-_HasCustomMarshaler@CFTMCrossProcBase@@IEAA_NXZ.c)
 */

__int64 __fastcall CFTMCrossProcBase::MarshalInterface(
        IUnknown *this,
        IStream *pstm,
        const struct _GUID *a3,
        void *a4,
        unsigned int a5,
        void *a6,
        unsigned int a7)
{
  const struct _GUID *v11; // rdx
  int FTM; // edi
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rbx
  unsigned __int64 v15; // rbx
  void *v17; // [rsp+40h] [rbp-20h] BYREF
  void *pv; // [rsp+48h] [rbp-18h] BYREF
  __int64 v19; // [rsp+50h] [rbp-10h] BYREF
  __int64 v20; // [rsp+58h] [rbp-8h] BYREF

  v17 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v17);
  FTM = CFTMCrossProcBase::_GetFTM(this, v11, &v17);
  if ( FTM >= 0 )
  {
    FTM = (*(__int64 (__fastcall **)(void *, IStream *, const struct _GUID *, void *, unsigned int, void *, unsigned int))(*(_QWORD *)v17 + 40LL))(
            v17,
            pstm,
            a3,
            a4,
            a5,
            a6,
            a7);
    if ( FTM >= 0 && a5 != 3 && CFTMCrossProcBase::_HasCustomMarshaler((CFTMCrossProcBase *)this) )
    {
      FTM = IStream_Write(pstm, &this[3], 4u);
      if ( FTM >= 0 )
      {
        FTM = ((__int64 (__fastcall *)(IStream *, _QWORD, __int64, __int64 *))pstm->Seek)(pstm, 0LL, 1LL, &v20);
        if ( FTM >= 0 )
        {
          FTM = ((__int64 (__fastcall *)(IUnknown *, IStream *, const struct _GUID *, void *, unsigned int, void *, unsigned int))this->__vftable[3].AddRef)(
                  this,
                  pstm,
                  a3,
                  a4,
                  a5,
                  a6,
                  a7);
          if ( FTM >= 0 )
          {
            FTM = ((__int64 (__fastcall *)(IStream *, _QWORD, __int64, __int64 *))pstm->Seek)(pstm, 0LL, 1LL, &v19);
            if ( FTM >= 0 )
            {
              v13 = v19 - v20;
              v14 = LODWORD(this[3].__vftable);
              if ( v19 - v20 <= v14 )
              {
                if ( v19 - v20 < v14 )
                {
                  if ( v14 < v13 || (v15 = v14 - v13, v15 > 0xFFFFFFFF) )
                  {
                    FTM = -2147024362;
                  }
                  else
                  {
                    pv = 0LL;
                    if ( is_mul_ok((unsigned int)v15, 1uLL) )
                    {
                      FTM = CTCoAllocPolicy::Alloc((void *)(unsigned int)v15, 1, (unsigned int)v15, &pv);
                      if ( FTM >= 0 )
                        FTM = IStream_Write(pstm, pv, v15);
                    }
                    else
                    {
                      FTM = -2147024362;
                    }
                    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&pv);
                  }
                }
              }
              else
              {
                FTM = -2147467259;
              }
            }
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v17);
  return (unsigned int)FTM;
}
