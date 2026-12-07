/*
 * XREFs of PopIdleWakeSourceAccountingBucketsToDiagnosticBuckets
 * Callers:
 *     PopIdleWakeSourceAccountingToDiagnostic
 * Callees:
 *     PpmConvertTimeTo
 */

ULONGLONG __fastcall PopIdleWakeSourceAccountingBucketsToDiagnosticBuckets(__int64 a1, _DWORD *a2)
{
  ULONGLONG v3; // rax
  __int64 v4; // r11
  ULONGLONG v5; // rax
  __int64 v6; // r11
  ULONGLONG v7; // rax
  __int64 v8; // r11
  ULONGLONG v9; // rax
  __int64 v10; // r11
  __int64 v11; // rdi
  ULONGLONG v12; // rax
  __int64 v13; // r11
  ULONGLONG v14; // rax
  __int64 v15; // r11
  __int64 v16; // rdi
  ULONGLONG v17; // rax
  __int64 v18; // r11
  ULONGLONG v19; // rax
  __int64 v20; // r11
  __int64 v21; // rdi
  ULONGLONG v22; // rax
  __int64 v23; // r11
  ULONGLONG v24; // rax
  __int64 v25; // r11
  __int64 v26; // rdi
  ULONGLONG result; // rax
  __int64 v28; // r11

  *a2 = *(_DWORD *)a1;
  v3 = PpmConvertTimeTo(*(_QWORD *)(a1 + 8), 0xF4240uLL);
  *(_QWORD *)(v4 + 8) = v3;
  v5 = PpmConvertTimeTo(*(_QWORD *)(a1 + 16), 0xF4240uLL);
  *(_QWORD *)(v6 + 16) = v5;
  v7 = PpmConvertTimeTo(*(_QWORD *)(a1 + 24), 0xF4240uLL);
  *(_QWORD *)(v8 + 24) = v7;
  *(_OWORD *)(v8 + 32) = *(_OWORD *)(a1 + 32);
  *(_OWORD *)(v8 + 48) = *(_OWORD *)(a1 + 48);
  *(_DWORD *)(v8 + 64) = *(_DWORD *)(a1 + 64);
  *(_OWORD *)(v8 + 68) = *(_OWORD *)(a1 + 68);
  *(_OWORD *)(v8 + 84) = *(_OWORD *)(a1 + 84);
  *(_OWORD *)(v8 + 96) = *(_OWORD *)(a1 + 96);
  v9 = PpmConvertTimeTo(*(_QWORD *)(a1 + 120), 0xF4240uLL);
  *(_QWORD *)(v10 + 112) = v9;
  v11 = 0LL;
  *(_OWORD *)(v10 + 120) = *(_OWORD *)(a1 + 128);
  *(_DWORD *)(v10 + 136) = *(_DWORD *)(a1 + 144);
  do
  {
    v12 = PpmConvertTimeTo(*(_QWORD *)(a1 + 8 * v11 + 152), 0xF4240uLL);
    *(_QWORD *)(v13 + 8 * v11++ + 144) = v12;
  }
  while ( v11 != 5 );
  v14 = PpmConvertTimeTo(*(_QWORD *)(a1 + 192), 0xF4240uLL);
  *(_QWORD *)(v15 + 184) = v14;
  v16 = 0LL;
  *(_OWORD *)(v15 + 192) = *(_OWORD *)(a1 + 200);
  *(_DWORD *)(v15 + 208) = *(_DWORD *)(a1 + 216);
  do
  {
    v17 = PpmConvertTimeTo(*(_QWORD *)(a1 + 8 * v16 + 224), 0xF4240uLL);
    *(_QWORD *)(v18 + 8 * v16++ + 216) = v17;
  }
  while ( v16 != 5 );
  v19 = PpmConvertTimeTo(*(_QWORD *)(a1 + 264), 0xF4240uLL);
  *(_QWORD *)(v20 + 256) = v19;
  v21 = 0LL;
  *(_OWORD *)(v20 + 264) = *(_OWORD *)(a1 + 272);
  *(_DWORD *)(v20 + 280) = *(_DWORD *)(a1 + 288);
  do
  {
    v22 = PpmConvertTimeTo(*(_QWORD *)(a1 + 8 * v21 + 296), 0xF4240uLL);
    *(_QWORD *)(v23 + 8 * v21++ + 288) = v22;
  }
  while ( v21 != 5 );
  v24 = PpmConvertTimeTo(*(_QWORD *)(a1 + 336), 0xF4240uLL);
  *(_QWORD *)(v25 + 328) = v24;
  v26 = 0LL;
  *(_QWORD *)(v25 + 336) = *(_QWORD *)(a1 + 344);
  *(_DWORD *)(v25 + 344) = *(_DWORD *)(a1 + 352);
  do
  {
    result = PpmConvertTimeTo(*(_QWORD *)(a1 + 8 * v26 + 360), 0xF4240uLL);
    *(_QWORD *)(v28 + 8 * v26++ + 352) = result;
  }
  while ( v26 != 3 );
  return result;
}
