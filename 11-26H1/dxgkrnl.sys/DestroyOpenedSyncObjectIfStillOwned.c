/*
 * XREFs of DestroyOpenedSyncObjectIfStillOwned
 * Callers:
 *     DxgkOpenSyncObjectFromNtHandle
 * Callees:
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?DestroySyncObject@DXGGLOBAL@@QEAAXPEAVDXGSYNCOBJECT@@I_N@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 */

void __fastcall DestroyOpenedSyncObjectIfStillOwned(__int64 a1, struct DXGSYNCOBJECT *a2)
{
  __int64 v3; // rsi
  struct DXGPROCESS *Current; // rdi
  unsigned int v5; // r8d
  __int64 v6; // r9
  unsigned int v7; // r10d
  __int64 v8; // rcx
  unsigned int v9; // edx
  struct DXGSYNCOBJECT *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r8
  unsigned int v14; // edx
  PERESOURCE *Global; // rax
  _BYTE v16[40]; // [rsp+20h] [rbp-28h] BYREF

  v3 = (unsigned int)a1;
  Current = DXGPROCESS::GetCurrent(a1, (__int64)a2);
  DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE(
    (DXGHANDLETABLELOCKEXCLUSIVE *)v16,
    (struct _KTHREAD **)Current);
  v5 = *((_DWORD *)Current + 74);
  v6 = ((unsigned int)v3 >> 6) & 0xFFFFFF;
  v7 = (unsigned int)v3 >> 30;
  v8 = (unsigned int)v6;
  if ( (unsigned int)v6 >= v5 )
  {
    goto LABEL_6;
  }
  v9 = *(_DWORD *)(*((_QWORD *)Current + 35) + 16LL * (unsigned int)v6 + 8);
  if ( v7 != ((v9 >> 5) & 3) || (v9 & 0x2000) != 0 || (v9 & 0x1F) == 0 )
  {
    v8 = ((unsigned int)v3 >> 6) & 0xFFFFFF;
LABEL_6:
    v10 = 0LL;
    v11 = 16 * v8;
    goto LABEL_10;
  }
  v12 = *((_QWORD *)Current + 35);
  v11 = 16 * v6;
  if ( (*(_BYTE *)(16 * v6 + v12 + 8) & 0x1F) == 8 )
  {
    v10 = *(struct DXGSYNCOBJECT **)(v11 + v12);
  }
  else
  {
    v10 = 0LL;
  }
LABEL_10:
  if ( v10 == a2 )
  {
    if ( (unsigned int)v6 < v5 )
    {
      v13 = *((_QWORD *)Current + 35);
      v14 = *(_DWORD *)(v11 + v13 + 8);
      if ( v7 == ((v14 >> 5) & 3) && (v14 & 0x2000) == 0 && (v14 & 0x1F) != 0 )
      {
        *(_DWORD *)(v11 + v13 + 8) = v14 | 0x2000;
      }
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v16);
    Global = (PERESOURCE *)DXGGLOBAL::GetGlobal();
    DXGGLOBAL::DestroySyncObject(Global, a2, v3);
  }
  else
  {
    WdLogSingleEntry2(3LL, v3, (__int64)a2);
    WdLogGlobalForLineNumber = 52;
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v16);
  }
}
