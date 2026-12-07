/*
 * XREFs of ?EDID_V1_GetColorDataRaw@@YAJKPEBEPEAUDISPLAY_COLOR_DATA_RAW@@@Z
 * Callers:
 *     ?GetColorDataRaw@EdidMonitorDescriptor@DxgMonitor@@UEBAJAEAUDISPLAY_COLOR_DATA_RAW@@@Z
 * Callees:
 *     ?Initialize@EDID_PARSER@MonDescParser@@QEAAJPEAEI@Z
 */

__int64 __fastcall EDID_V1_GetColorDataRaw(unsigned int a1, unsigned __int8 *a2, struct DISPLAY_COLOR_DATA_RAW *a3)
{
  __int64 result; // rax
  unsigned int v5; // r10d
  unsigned int v6; // ebx
  int v7; // r8d
  int v8; // r11d
  int v9; // edi
  int v10; // esi
  int v11; // r9d
  int v12; // ebp
  int v13; // ecx
  _QWORD v14[17]; // [rsp+20h] [rbp-88h] BYREF

  if ( !a2 || !a1 || !a3 )
  {
    return 3221225485LL;
  }
  v14[10] = 0LL;
  result = MonDescParser::EDID_PARSER::Initialize((MonDescParser::EDID_PARSER *)v14, a2, a1);
  if ( (int)result >= 0 )
  {
    v5 = *(unsigned __int8 *)(v14[0] + 25LL);
    v6 = *(unsigned __int8 *)(v14[0] + 26LL);
    v7 = *(unsigned __int8 *)(v14[0] + 29LL);
    v8 = *(unsigned __int8 *)(v14[0] + 31LL);
    v9 = *(unsigned __int8 *)(v14[0] + 32LL);
    v10 = *(unsigned __int8 *)(v14[0] + 33LL);
    v11 = *(unsigned __int8 *)(v14[0] + 30LL);
    v12 = *(unsigned __int8 *)(v14[0] + 34LL);
    v13 = *(unsigned __int8 *)(v14[0] + 28LL);
    *(_DWORD *)a3 = (v5 >> 6) | (4 * *(unsigned __int8 *)(v14[0] + 27LL));
    *((_DWORD *)a3 + 1) = (v5 >> 4) & 3 | (4 * v13);
    *((_DWORD *)a3 + 2) = (v5 >> 2) & 3 | (4 * v7);
    *((_DWORD *)a3 + 3) = v5 & 3 | (4 * v11);
    *((_DWORD *)a3 + 4) = (v6 >> 6) | (4 * v8);
    *((_DWORD *)a3 + 5) = (v6 >> 4) & 3 | (4 * v9);
    *((_DWORD *)a3 + 6) = (v6 >> 2) & 3 | (4 * v10);
    *((_DWORD *)a3 + 7) = v6 & 3 | (4 * v12);
    return 0LL;
  }
  return result;
}
