/*
 * XREFs of ?DxgEscapeEvict@@YAJPEAU_D3DKMT_VIDMM_ESCAPE@@@Z
 * Callers:
 *     DxgkEscape
 * Callees:
 *     ??1DXGPROCESSMUTEXBYHANDLE@@QEAA@XZ
 *     ?AcquireInternal@DXGPROCESSMUTEXBYHANDLE@@AEAAJ_N@Z
 *     ?DxgEscapeEvictWorker@@YAJPEAU_D3DKMT_VIDMM_ESCAPE@@PEAVDXGPROCESS@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetProcess@DXGPROCESSMUTEXBYHANDLE@@QEAAPEAVDXGPROCESS@@XZ
 *     __security_check_cookie
 *     DxgkpIsDrtEnabled
 */

__int64 __fastcall DxgEscapeEvict(struct _D3DKMT_VIDMM_ESCAPE *a1, __int64 a2)
{
  int v3; // eax
  unsigned int v4; // edi
  struct DXGPROCESS *Process; // rax
  __int64 result; // rax
  struct DXGPROCESS *Current; // rax
  _BYTE v8[8]; // [rsp+20h] [rbp-68h] BYREF
  HANDLE hProcess; // [rsp+28h] [rbp-60h]
  __int64 v10; // [rsp+30h] [rbp-58h]
  int v11; // [rsp+38h] [rbp-50h]
  __int16 v12; // [rsp+3Ch] [rbp-4Ch]
  char v13; // [rsp+3Eh] [rbp-4Ah]

  if ( a1->GetVads.GetVad.VadAddress )
  {
    if ( DxgkpIsDrtEnabled((__int64)a1, a2) )
    {
      hProcess = a1->Evict.hProcess;
      v10 = 0LL;
      v11 = 2048;
      v12 = 0;
      v13 = 0;
      v3 = DXGPROCESSMUTEXBYHANDLE::AcquireInternal((DXGPROCESSMUTEXBYHANDLE *)v8, 1);
      v4 = v3;
      if ( v3 >= 0 )
      {
        Process = DXGPROCESSMUTEXBYHANDLE::GetProcess((DXGPROCESSMUTEXBYHANDLE *)v8);
        v4 = DxgEscapeEvictWorker(a1, Process);
      }
      else
      {
        WdLogSingleEntry2(3LL, (__int64)a1->Evict.hProcess, v3);
        WdLogGlobalForLineNumber = 384;
      }
      DXGPROCESSMUTEXBYHANDLE::~DXGPROCESSMUTEXBYHANDLE((DXGPROCESSMUTEXBYHANDLE *)v8);
      return v4;
    }
    else
    {
      WdLogSingleEntry1(3LL, -1073741823LL);
      result = 3221225473LL;
      WdLogGlobalForLineNumber = 392;
    }
  }
  else
  {
    Current = DXGPROCESS::GetCurrent((__int64)a1, a2);
    return DxgEscapeEvictWorker(a1, Current);
  }
  return result;
}
