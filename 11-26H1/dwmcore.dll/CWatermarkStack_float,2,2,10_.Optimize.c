/*
 * XREFs of ?Optimize@?$CWatermarkStack@M$01$01$09@@QEAAXXZ
 * Callers:
 *     ?PreCompute@CPreComputeContext@@IEAAJPEAVCVisualTree@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?HrMalloc@@YAJ_K0PEAPEAX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

void __fastcall CWatermarkStack<float,2,2,10>::Optimize(__int64 a1)
{
  int v1; // eax
  __int64 v3; // rdi
  signed __int32 v4; // eax
  void *v5; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 16);
  if ( v1 == 10 )
  {
    v3 = 2LL;
    if ( *(_DWORD *)(a1 + 20) > 2u )
    {
      v3 = *(unsigned int *)(a1 + 20);
    }
    if ( (unsigned __int64)(3 * v3) <= 0xFFFFFFFF )
    {
      if ( (unsigned int)(3 * v3) <= *(_DWORD *)(a1 + 12) )
      {
        v5 = 0LL;
        v4 = HrMalloc(4uLL, (unsigned int)v3, &v5);
        if ( v4 >= 0 )
        {
          operator delete(*(void **)a1);
          *(_QWORD *)a1 = v5;
          *(_DWORD *)(a1 + 12) = v3;
        }
        else
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v4, 0x11Eu, 0LL);
        }
      }
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0x10Eu, 0LL);
    }
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  else
  {
    *(_DWORD *)(a1 + 16) = v1 + 1;
  }
}
