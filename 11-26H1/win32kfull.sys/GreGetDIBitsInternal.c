/*
 * XREFs of GreGetDIBitsInternal
 * Callers:
 *     ?GetCursorColorPixels@CursorApiRouter@@CA_NPEAUHBITMAP__@@PEBUtagBITMAP@@IPEAK@Z
 *     ?xxxBMPtoDIB@@YAPEAUtagBITMAPINFOHEADER@@PEAUHBITMAP__@@PEAUHPALETTE__@@PEAK@Z
 * Callees:
 *     ??1DCOBJ@@QEAA@XZ
 *     ?GrepGetDIBits@@YAHAEAVOPTAPIDCOBJ@@PEAUHBITMAP__@@IIAEAV?$umptr_w@E@@PEAUtagBITMAPINFO@@III@Z
 */

__int64 __fastcall GreGetDIBitsInternal(
        Gre::Base *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        unsigned int *a6,
        int a7,
        unsigned int a8,
        unsigned int a9)
{
  unsigned int DIBits; // ebx
  __int64 v14[3]; // [rsp+58h] [rbp-71h] BYREF
  __int16 v15; // [rsp+70h] [rbp-59h]
  __int64 v16; // [rsp+78h] [rbp-51h] BYREF
  int v17; // [rsp+80h] [rbp-49h]
  struct Gre::Base::SESSION_GLOBALS *v18; // [rsp+88h] [rbp-41h]
  __int64 v19; // [rsp+90h] [rbp-39h]
  _OWORD v20[2]; // [rsp+98h] [rbp-31h] BYREF
  _OWORD v21[2]; // [rsp+B8h] [rbp-11h] BYREF
  Gre::Base *v22; // [rsp+D8h] [rbp+Fh]
  __int16 v23; // [rsp+E0h] [rbp+17h]

  v14[0] = a5;
  v14[1] = a8;
  v14[2] = 0LL;
  v15 = 0;
  v19 = 0LL;
  v18 = Gre::Base::Globals(a1);
  v16 = 0LL;
  v17 = 0;
  memset(v20, 0, sizeof(v20));
  PushThreadGuardedObject(
    (__int64)v20,
    (__int64)&v16,
    (__int64)UnexpectedThreadTerminationHandler<HmgLockResult<META>>::OnUnexpectedThreadTerminationStatic);
  memset(v21, 0, sizeof(v21));
  PushThreadGuardedObject(
    (__int64)v21,
    (__int64)&v16,
    (__int64)UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>::OnUnexpectedThreadTerminationStatic);
  v22 = a1;
  v23 = 1;
  DIBits = GrepGetDIBits((OPTAPIDCOBJ *)&v16, a2, 0LL, a4, (__int64)v14, a6, 0, a8, a9);
  v16 &= -(__int64)((_BYTE)v23 != 0);
  PopThreadGuardedObject((__int64)v21);
  DCOBJ::~DCOBJ((DCOBJ *)&v16);
  return DIBits;
}
