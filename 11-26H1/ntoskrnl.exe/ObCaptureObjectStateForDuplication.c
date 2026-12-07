/*
 * XREFs of ObCaptureObjectStateForDuplication
 * Callers:
 *     AlpcpCaptureHandleAttributeInternal
 * Callees:
 *     ExReleaseRundownProtection_0
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObpIncrementHandleCountEx
 *     ObpReferenceProcessObjectByHandle
 *     ObReferenceProcessHandleTable
 */

__int64 __fastcall ObCaptureObjectStateForDuplication(
        _EX_RUNDOWN_REF *Object,
        unsigned __int64 a2,
        int a3,
        char a4,
        char a5,
        __int64 a6)
{
  int v7; // ebx
  int v10; // esi
  unsigned __int64 v11; // rax
  int v12; // r14d
  char *v14; // r14
  bool v15; // zf
  int v16; // edx
  __int64 v17; // rsi
  __int16 v18; // cx
  int v19; // r12d
  _DWORD *v20; // rax
  int v21; // ebx
  __int64 v22; // [rsp+40h] [rbp-28h] BYREF
  __int64 v23; // [rsp+48h] [rbp-20h] BYREF
  PVOID Objecta; // [rsp+50h] [rbp-18h] BYREF
  int v25; // [rsp+C8h] [rbp+60h] BYREF

  v22 = 0LL;
  v23 = 0LL;
  v7 = a3;
  Objecta = 0LL;
  v25 = 0;
  v10 = a4 & 2;
  if ( (a4 & 2) == 0 && (a3 & 0xCE00000) != 0 )
  {
    return 3221225506LL;
  }
  v11 = ObReferenceProcessHandleTable(Object);
  if ( !v11 )
  {
    return 3221225738LL;
  }
  v12 = ObpReferenceProcessObjectByHandle(
          a2,
          (struct _KTHREAD *)Object,
          v11,
          a5,
          0x7544624Fu,
          (struct _KTHREAD **)&Objecta,
          &v22,
          &v23);
  if ( v12 < 0 )
  {
    ExReleaseRundownProtection_0(Object + 61);
    return (unsigned int)v12;
  }
  if ( (v22 & 4) != 0 )
  {
    LODWORD(v23) = 0;
  }
  v14 = (char *)Objecta;
  v15 = v10 == 0;
  v16 = HIDWORD(v22);
  v17 = a6;
  if ( !v15 )
  {
    v7 = HIDWORD(v22);
  }
  v18 = (_WORD)Objecta - 48;
  v19 = v22 & 4 | 8;
  if ( (a4 & 8) == 0 )
  {
    v19 = v22 & 0xC;
  }
  *(_QWORD *)(a6 + 28) = v23;
  v20 = (_DWORD *)ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(v14 - 24) ^ HIBYTE(v18))];
  if ( (v7 & 0xF0000000) != 0 )
  {
    if ( v7 < 0 )
    {
      v7 |= v20[19];
    }
    if ( (v7 & 0x40000000) != 0 )
    {
      v7 |= v20[20];
    }
    if ( (v7 & 0x20000000) != 0 )
    {
      v7 |= v20[21];
    }
    if ( (v7 & 0x10000000) != 0 )
    {
      v7 |= v20[22];
    }
    v7 &= 0xFFFFFFFu;
  }
  v25 = v7 & (v20[23] | 0x1000000);
  if ( (~v16 & v25) != 0 )
  {
    ExReleaseRundownProtection_0(Object + 61);
    ObfDereferenceObjectWithTag(v14, 'uDbO');
    return 3221225506LL;
  }
  v21 = ObpIncrementHandleCountEx(2u, (__int64)&v25, (_KPROCESS *)Object, (__int64)v14, a5, v19, 0LL);
  ExReleaseRundownProtection_0(Object + 61);
  if ( v21 < 0 )
  {
    ObfDereferenceObjectWithTag(v14, 'uDbO');
  }
  else
  {
    *(_DWORD *)(v17 + 24) = v25;
    *(_QWORD *)(v17 + 8) = a2;
    *(_DWORD *)(v17 + 36) = v19;
    ObfReferenceObjectWithTag(Object, 'uDbO');
    *(_QWORD *)v17 = Object;
    *(_QWORD *)(v17 + 16) = v14;
  }
  return (unsigned int)v21;
}
