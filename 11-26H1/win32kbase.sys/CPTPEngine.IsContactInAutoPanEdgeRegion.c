/*
 * XREFs of ?IsContactInAutoPanEdgeRegion@CPTPEngine@@AEAA_NUtagPOINT@@@Z
 * Callers:
 *     ?ProcessGestureFrame@CPTPEngine@@AEAAXPEAUPTPInput@@HPEAH@Z
 * Callees:
 *     <none>
 */

bool __fastcall CPTPEngine::IsContactInAutoPanEdgeRegion(CPTPEngine *this, struct tagPOINT a2)
{
  signed int v2; // r10d
  int v4; // r11d
  int v5; // edi
  int v6; // ebp
  int v7; // ebx
  int v8; // r9d
  signed int v9; // esi
  signed int v10; // edx
  unsigned __int64 v11; // r8
  bool result; // al

  v2 = *((_DWORD *)this + 896);
  v4 = *((_DWORD *)this + 8);
  v5 = *((_DWORD *)this + 10);
  v6 = *((_DWORD *)this + 9);
  v7 = *((_DWORD *)this + 11);
  v8 = *((_DWORD *)this + 897);
  v9 = v8 * (v5 - v4) / 0x64u;
  if ( v2 > v9 )
  {
    v9 = *((_DWORD *)this + 896);
  }
  v10 = v8 * (v7 - v6) / 0x64u;
  if ( v2 > v10 )
  {
    v10 = *((_DWORD *)this + 896);
  }
  result = 1;
  if ( a2.x - v4 >= v9 && v5 - a2.x >= v9 )
  {
    v11 = HIDWORD(*(unsigned __int64 *)&a2);
    if ( (int)v11 - v6 >= v10 && v7 - (int)v11 >= v10 )
    {
      return 0;
    }
  }
  return result;
}
