/*
 * XREFs of ConnectToTaskScheduler @ 0x1800BAD48
 * Callers:
 *     ?RunTaskSchedulerTask@@YAJPEBG@Z @ 0x1800FB960 (-RunTaskSchedulerTask@@YAJPEBG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@XZ @ 0x1800FE25C (--1-$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@XZ.c)
 *     CoCreateInstance_0 @ 0x18010775E (CoCreateInstance_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ConnectToTaskScheduler(LPVOID *a1)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rax
  __int64 (__fastcall *v6)(LPVOID, VARIANTARG *, VARIANTARG *, VARIANTARG *, int *); // rax
  LPVOID v7; // rcx
  VARIANTARG pvarg; // [rsp+38h] [rbp-49h] BYREF
  int v10[4]; // [rsp+58h] [rbp-29h] BYREF
  IRecordInfo *pRecInfo; // [rsp+68h] [rbp-19h]
  VARIANTARG v12; // [rsp+78h] [rbp-9h] BYREF
  VARIANTARG v13; // [rsp+98h] [rbp+17h] BYREF
  VARIANTARG v14; // [rsp+B8h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]
  LPVOID ppv; // [rsp+E8h] [rbp+67h] BYREF

  *a1 = 0LL;
  pvarg.vt = 0;
  ppv = 0LL;
  v2 = CoCreateInstance_0(
         &GUID_0f87369f_a4e5_4cfc_bd3e_73e6154572dd,
         0LL,
         1u,
         &GUID_2faba4c7_4da9_4013_9697_20cc3fd40f85,
         &ppv);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 31LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (int)"shell\\lib\\comtaskserverutil.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_10;
  }
  *(_OWORD *)v10 = *(_OWORD *)&pvarg.vt;
  v5 = *(_QWORD *)ppv;
  pRecInfo = pvarg.pRecInfo;
  v12 = pvarg;
  v6 = *(__int64 (__fastcall **)(LPVOID, VARIANTARG *, VARIANTARG *, VARIANTARG *, int *))(v5 + 80);
  v13 = pvarg;
  v14 = pvarg;
  v2 = v6(ppv, &v14, &v13, &v12, v10);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 32LL;
    goto LABEL_5;
  }
  v7 = ppv;
  if ( ppv )
  {
    *a1 = ppv;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 8LL))(v7);
  }
  else
  {
    *a1 = 0LL;
  }
  v3 = 0;
LABEL_10:
  ATL::CComPtr<IWICImagingFactory>::~CComPtr<IWICImagingFactory>(&ppv);
  VariantClear(&pvarg);
  return v3;
}
