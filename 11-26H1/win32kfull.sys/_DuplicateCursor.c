/*
 * XREFs of ?_DuplicateCursor@@YAPEAUtagCURSOR@@PEAU1@_N@Z
 * Callers:
 *     _GetWindowIcon
 * Callees:
 *     ?_CreateEmptyCursorObject@@YAPEAUHICON__@@_N@Z
 *     ?_DestroyCursor@@YA_NPEAUtagCURSOR@@K@Z
 *     ?_InternalGetIconInfo@@YA_NPEAUtagCURSOR@@PEAU_ICONINFO@@PEAU_UNICODE_STRING@@2PEAK_N@Z
 *     ?_SetCursorIconDataEx@@YA_NPEAUtagCURSOR@@PEAU_UNICODE_STRING@@1PEAUtagCURSORDATA@@KI@Z
 *     __security_check_cookie
 *     GetDpiDependentMetric
 *     GetDpiForSystem
 *     HMValidateHandleWithDescriptor
 *     memset_0
 */

struct tagCURSOR *__fastcall _DuplicateCursor(struct tagCURSOR *a1)
{
  struct tagCURSOR *v1; // rbx
  __int64 EmptyCursorObject; // rax
  UINT DpiForSystem; // eax
  unsigned int DpiDependentMetric; // eax
  size_t Length; // [rsp+28h] [rbp-E0h]
  unsigned int v8; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v9; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v10; // [rsp+50h] [rbp-B8h]
  struct _UNICODE_STRING v11; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v12[16]; // [rsp+78h] [rbp-90h] BYREF
  __int16 v13; // [rsp+88h] [rbp-80h]
  __int16 v14; // [rsp+94h] [rbp-74h]
  __int16 v15; // [rsp+96h] [rbp-72h]
  __int128 v16; // [rsp+98h] [rbp-70h]
  unsigned int v17; // [rsp+C8h] [rbp-40h]
  int v18; // [rsp+CCh] [rbp-3Ch]
  int v19; // [rsp+D0h] [rbp-38h]

  v1 = 0LL;
  v8 = 0;
  v9 = 0LL;
  v10 = 0LL;
  if ( _InternalGetIconInfo(a1, (struct _ICONINFO *)&v9, 0LL, 0LL, &v8, 0) )
  {
    EmptyCursorObject = _CreateEmptyCursorObject(0);
    v1 = (struct tagCURSOR *)HMValidateHandleWithDescriptor(EmptyCursorObject, 3u, 0);
    if ( v1 )
    {
      v11 = 0LL;
      memset_0(v12, 0, 0x88uLL);
      if ( (_DWORD)v9 )
      {
        v13 = 3;
      }
      else
      {
        v13 = 1;
      }
      v17 = v8;
      v18 = *((_DWORD *)a1 + 35);
      v19 = *((_DWORD *)a1 + 36);
      v14 = WORD2(v9);
      v15 = WORD4(v9);
      v16 = v10;
      DpiForSystem = GetDpiForSystem();
      DpiDependentMetric = GetDpiDependentMetric(7, DpiForSystem);
      LODWORD(Length) = 0;
      if ( !_SetCursorIconDataEx(v1, &v11, &v11, (struct tagCURSORDATA *)v12, Length, DpiDependentMetric) )
      {
        _DestroyCursor(v1, 0LL);
        return 0LL;
      }
    }
    else
    {
      GreDeleteObject(v10);
      GreDeleteObject(*((__int64 *)&v10 + 1));
    }
  }
  return v1;
}
