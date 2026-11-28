/*
 * XREFs of ?GetMarshalSizeMax@CWrlLightweightHandlerBase@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z @ 0x1800765D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetStdMarshaler@CWrlLightweightHandlerBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800761CC (-_GetStdMarshaler@CWrlLightweightHandlerBase@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?v_GetAdditionalDataSizeMax@CImmersiveWindowFactoryBase@@EEAAJAEBU_GUID@@PEAXK1KPEAK@Z @ 0x180076880 (-v_GetAdditionalDataSizeMax@CImmersiveWindowFactoryBase@@EEAAJAEBU_GUID@@PEAXK1KPEAK@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CWrlLightweightHandlerBase::GetMarshalSizeMax(
        RTL_SRWLOCK *this,
        IUnknown *a2,
        void *a3,
        unsigned int a4,
        void *a5,
        unsigned int a6,
        unsigned int *a7)
{
  unsigned int *v7; // r14
  int StdMarshaler; // edi
  unsigned int *v13; // rbx
  __int64 (__fastcall *v14)(CImmersiveWindowFactoryBase *__hidden, const struct _GUID *, void *, unsigned int, void *, unsigned int, unsigned int *); // rdi
  int v15; // eax
  unsigned int v16; // ecx
  void *v17; // rsi
  void *v19; // [rsp+40h] [rbp-38h] BYREF

  v7 = a7;
  v19 = 0LL;
  *a7 = 0;
  StdMarshaler = CWrlLightweightHandlerBase::_GetStdMarshaler(this, a2, &v19);
  if ( StdMarshaler < 0 )
    goto LABEL_9;
  StdMarshaler = (*(__int64 (__fastcall **)(void *, IUnknown *, void *, _QWORD, void *, unsigned int, unsigned int **))(*(_QWORD *)v19 + 32LL))(
                   v19,
                   a2,
                   a3,
                   a4,
                   a5,
                   a6,
                   &a7);
  if ( StdMarshaler < 0 )
    goto LABEL_9;
  v13 = (unsigned int *)&this[1];
  v14 = (__int64 (__fastcall *)(CImmersiveWindowFactoryBase *__hidden, const struct _GUID *, void *, unsigned int, void *, unsigned int, unsigned int *))*((_QWORD *)this->Ptr + 10);
  v15 = v14 == CImmersiveWindowFactoryBase::v_GetAdditionalDataSizeMax
      ? CImmersiveWindowFactoryBase::v_GetAdditionalDataSizeMax(
          (CImmersiveWindowFactoryBase *)this,
          (const struct _GUID *)a2,
          a3,
          a4,
          a5,
          a6,
          (unsigned int *)&this[1])
      : v14((CImmersiveWindowFactoryBase *)this, (const struct _GUID *)a2, a3, a4, a5, a6, (unsigned int *)&this[1]);
  StdMarshaler = v15;
  if ( v15 < 0 )
    goto LABEL_9;
  v16 = *v13 + 4;
  if ( v16 >= *v13 )
  {
    if ( v16 + (unsigned int)a7 >= (unsigned int)a7 )
    {
      *v7 = v16 + (_DWORD)a7;
      StdMarshaler = 0;
      goto LABEL_9;
    }
    *v7 = -1;
  }
  StdMarshaler = -2147024362;
LABEL_9:
  v17 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return (unsigned int)StdMarshaler;
}
