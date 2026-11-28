/*
 * XREFs of ?AnimateVariable@CContentTransform@@QEAAXW4MBFAnimationVariable@@PEAUIDCompositionAnimation@@@Z @ 0x180562220
 * Callers:
 *     _lambda_ff180b802f4511daa5ced19f8dd195d7_::operator() @ 0x180561948 (_lambda_ff180b802f4511daa5ced19f8dd195d7_--operator().c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CContentTransform::AnimateVariable(_QWORD *a1, int a2, __int64 a3)
{
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  __int64 v12; // rdi
  __int64 result; // rax
  __int64 v14; // rdi
  __int64 v15; // rdi
  __int64 v16; // rdi
  __int64 v17; // r14

  if ( !a2 )
  {
    v16 = a1[17];
LABEL_24:
    if ( v16 )
      return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 24LL))(v16, a3);
    return result;
  }
  v5 = a2 - 1;
  if ( !v5 )
  {
    v14 = a1[17];
LABEL_13:
    if ( !v14 )
      return result;
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 40LL))(v14, a3);
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v16 = a1[18];
    goto LABEL_24;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v17 = a1[19];
    if ( !v17 )
      return result;
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v17 + 24LL))(a1[19], a3);
    v14 = a1[19];
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 40LL))(v14, a3);
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v16 = a1[22];
    goto LABEL_24;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v16 = a1[21];
    goto LABEL_24;
  }
  v10 = v9 - 1;
  if ( v10 )
  {
    v11 = v10 - 1;
    if ( v11 )
    {
      if ( v11 == 1 )
      {
        v12 = a1[21];
        if ( v12 )
          return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 72LL))(v12, a3);
      }
      return result;
    }
    v14 = a1[21];
    goto LABEL_13;
  }
  v15 = a1[21];
  if ( v15 )
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 56LL))(v15, a3);
  return result;
}
