/*
 * XREFs of RtlpHpRegisterEnvironment
 * Callers:
 *     RtlpHpHeapCreate
 *     RtlpHpHeapDestroy
 * Callees:
 *     RtlpHpCustomVaCallbacksRegistrarRegister
 *     RtlpHpCustomVaCallbacksRegistrarUnregister
 *     RtlpHpVaMgrCtxAllocatorDereference
 *     RtlpHpVaMgrCtxAllocatorReference
 */

__int64 __fastcall RtlpHpRegisterEnvironment(char *a1, int a2)
{
  char v2; // r8
  unsigned int v4; // r12d
  unsigned int v5; // r13d
  int v6; // r15d
  int v7; // ebx
  _QWORD *v8; // rsi
  __int64 result; // rax
  int v10; // ecx
  int v11; // eax
  int v12; // ecx
  __int128 v13; // [rsp+20h] [rbp-20h] BYREF
  _QWORD *v14; // [rsp+30h] [rbp-10h]
  _QWORD *v15; // [rsp+80h] [rbp+40h] BYREF
  char v16; // [rsp+88h] [rbp+48h]

  v2 = *a1;
  v4 = (unsigned __int8)a1[1];
  v5 = (unsigned __int8)a1[2];
  v6 = (unsigned __int8)a1[3];
  v7 = *((_DWORD *)a1 + 1);
  v8 = (_QWORD *)*((_QWORD *)a1 + 1);
  v16 = *a1;
  v15 = 0LL;
  if ( !a2 )
  {
    v12 = 0;
    if ( (_BYTE)v6 )
    {
      LODWORD(v13) = v6 - 1;
    }
    else
    {
      LODWORD(v13) = -1;
    }
    *(_QWORD *)((char *)&v13 + 4) = __PAIR64__(v5, v4);
    if ( (v2 & 8) != 0 )
    {
      v12 = 1;
    }
    v14 = v8;
    HIDWORD(v13) = v12;
    RtlpHpVaMgrCtxAllocatorDereference((__int64)&unk_140E68A98, (unsigned int *)&v13);
    if ( a1[1] == 5 )
    {
      v13 = *(_OWORD *)a1;
      RtlpHpCustomVaCallbacksRegistrarUnregister((__int64)&RtlpHpHeapVaCallbacksRegistrar, (__int64)v8, &v13);
    }
    return 0LL;
  }
  if ( (_BYTE)v4 == 5 )
  {
    v13 = *(_OWORD *)a1;
    result = RtlpHpCustomVaCallbacksRegistrarRegister(
               (__int64)&RtlpHpHeapVaCallbacksRegistrar,
               v8,
               (__int64 *)&v15,
               &v13);
    if ( (int)result < 0 )
    {
      return result;
    }
    v8 = v15;
    v2 = v16;
  }
  v10 = 0;
  if ( (_BYTE)v6 )
  {
    LODWORD(v13) = v6 - 1;
  }
  else
  {
    LODWORD(v13) = -1;
  }
  *(_QWORD *)((char *)&v13 + 4) = __PAIR64__(v5, v4);
  if ( (v2 & 8) != 0 )
  {
    v10 = 1;
  }
  v14 = v8;
  HIDWORD(v13) = v10;
  v11 = RtlpHpVaMgrCtxAllocatorReference((__int64)&unk_140E68A98, (__int64)&v13);
  if ( v11 != -1 )
  {
    *a1 = v16;
    a1[3] = v11 + 1;
    a1[1] = v4;
    a1[2] = v5;
    *((_DWORD *)a1 + 1) = v7;
    *((_QWORD *)a1 + 1) = v8;
    return 0LL;
  }
  if ( a1[1] == 5 )
  {
    v13 = *(_OWORD *)a1;
    RtlpHpCustomVaCallbacksRegistrarUnregister((__int64)&RtlpHpHeapVaCallbacksRegistrar, (__int64)v8, &v13);
  }
  return 3221225626LL;
}
