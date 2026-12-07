/*
 * XREFs of ?Initialize@CConditionEvaluator@@UEAAJPEBUCONDITIONEVALINFO@@H@Z
 * Callers:
 *     ?Initialize@CGrepConditionEvaluator@@UEAAJPEBUCONDITIONEVALINFO@@H@Z
 * Callees:
 *     ?Create@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAHH@Z
 *     ?GetSystemDiacriticSensitivity@@YAHXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GetEvalStateEx
 */

HRESULT __fastcall CConditionEvaluator::Initialize(
        CConditionEvaluator *this,
        const struct CONDITIONEVALINFO *a2,
        int a3)
{
  __int64 v5; // rcx
  __int64 (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rcx
  int v8; // edi
  BOOL SystemDiacriticSensitivity; // eax
  int v10; // edx
  int v11; // eax
  HANDLE ProcessHeap; // rdi
  _DWORD *v13; // rax
  HRESULT result; // eax
  LONG v15; // [rsp+48h] [rbp+10h] BYREF

  v5 = *((_QWORD *)a2 + 1);
  if ( v5 )
  {
    if ( *((_DWORD *)a2 + 14) )
    {
      IUnknown_Set((IUnknown **)this + 2, *((IUnknown **)a2 + 1));
    }
    else
    {
      result = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v5 + 112LL))(v5, (char *)this + 16);
      if ( result < 0 )
      {
        return result;
      }
    }
  }
  IUnknown_Set((IUnknown **)this + 1, *(IUnknown **)a2);
  IUnknown_Set((IUnknown **)this + 4, *((IUnknown **)a2 + 3));
  IUnknown_Set((IUnknown **)this + 5, *((IUnknown **)a2 + 4));
  v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 2);
  *((_DWORD *)this + 6) = *((_DWORD *)a2 + 4);
  *((_DWORD *)this + 7) = *((_DWORD *)a2 + 5);
  v15 = 0;
  if ( (int)GetEvalStateEx(v7, (__int64)L"StartMenuCondition", &v15) < 0 || (v8 = 1, v15 != 1) )
  {
    v8 = 0;
  }
  SystemDiacriticSensitivity = GetSystemDiacriticSensitivity();
  v10 = SystemDiacriticSensitivity ? 134414337 : 134414339;
  v11 = SystemDiacriticSensitivity ? 196609 : 196611;
  if ( !v8 )
  {
    v11 = v10;
  }
  *((_DWORD *)this + 18) = v11;
  ProcessHeap = GetProcessHeap();
  v13 = HeapAlloc(ProcessHeap, 8u, 0x20uLL);
  if ( !v13 )
  {
    *((_QWORD *)this + 10) = 0LL;
    return -2147024882;
  }
  v13[7] = 8;
  *((_QWORD *)v13 + 2) = ProcessHeap;
  *((_QWORD *)this + 10) = v13;
  if ( !CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::Create((_QWORD *)this + 11, 4) )
  {
    return -2147024882;
  }
  result = 0;
  if ( a3 )
  {
    return PSCreatePropertyChangeArray(0LL, 0LL, 0LL, 0, &GUID_380f5cad_1b5e_42f2_805d_637fd392d31e, (void **)this + 6);
  }
  return result;
}
