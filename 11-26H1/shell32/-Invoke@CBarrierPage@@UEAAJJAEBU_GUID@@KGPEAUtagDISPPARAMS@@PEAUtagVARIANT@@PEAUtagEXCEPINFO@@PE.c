/*
 * XREFs of ?Invoke@CBarrierPage@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x1803C77B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBarrierPage::Invoke(
        CBarrierPage *this,
        int a2,
        const struct _GUID *a3,
        __int64 a4,
        unsigned __int16 a5,
        struct tagDISPPARAMS *a6,
        struct tagVARIANT *a7)
{
  unsigned int v7; // ebx

  if ( a7 )
  {
    a3 = 0LL;
    *(_OWORD *)&a7->vt = 0LL;
    a7->pRecInfo = 0LL;
  }
  if ( a2 == 252 )
  {
    v7 = 0;
    (*(void (__fastcall **)(char *, _QWORD, const struct _GUID *))(*((_QWORD *)this - 30) + 376LL))(
      (char *)this - 240,
      *((_QWORD *)this - 30),
      a3);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v7;
}
