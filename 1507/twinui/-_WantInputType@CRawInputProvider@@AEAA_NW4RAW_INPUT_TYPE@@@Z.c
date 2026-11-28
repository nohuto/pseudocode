/*
 * XREFs of ?_WantInputType@CRawInputProvider@@AEAA_NW4RAW_INPUT_TYPE@@@Z @ 0x180009180
 * Callers:
 *     ?UnregisterForRawInput@CRawInputProvider@@UEAAJK@Z @ 0x180009990 (-UnregisterForRawInput@CRawInputProvider@@UEAAJK@Z.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_6837bf3800b17fd1abe566573c21f369_@@@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_6837bf3800b17fd1abe566573c21f369_@@AEBKAEAURawInputRegistrationInfo@CRawInputProvider@@@Z @ 0x18044ADD4 (--$s_EnumAdaptor@V_lambda_6837bf3800b17fd1abe566573c21f369_@@@-$CSimpleHashTable@KURawInputRegis.c)
 */

char __fastcall CRawInputProvider::_WantInputType(__int64 a1, int a2)
{
  bool v2; // zf
  int v4; // eax
  unsigned int v5; // ebx
  _DWORD *v6; // rdx
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF
  char v9; // [rsp+40h] [rbp+8h] BYREF
  int v10; // [rsp+48h] [rbp+10h] BYREF

  v10 = a2;
  v2 = *(_QWORD *)(a1 + 120) == 0LL;
  v8[0] = &v10;
  v9 = 0;
  v8[1] = &v9;
  v4 = 1;
  if ( v2 )
    return 0;
  v5 = 0;
  do
  {
    if ( v5 >= *(_DWORD *)(a1 + 108) )
      break;
    v6 = (_DWORD *)(*(_QWORD *)(a1 + 120) + 32LL * v5);
    if ( *v6 == 1 )
      v4 = CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_6837bf3800b17fd1abe566573c21f369_>(
             v8,
             v6 + 1,
             v6 + 2);
    ++v5;
  }
  while ( v4 );
  return v9;
}
