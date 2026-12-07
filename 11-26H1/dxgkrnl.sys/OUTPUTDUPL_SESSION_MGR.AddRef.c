/*
 * XREFs of ?AddRef@OUTPUTDUPL_SESSION_MGR@@QEAAHPEAU_EPROCESS@@PEAU_D3DKMT_OUTPUTDUPL_ACTIVE_CTX@@@Z
 * Callers:
 *     ?Initialize@OUTPUTDUPL_CONTEXT@@QEAAJPEBU_D3DKMT_CREATE_OUTPUTDUPL@@@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetBuffer@AUTOEXPANDALLOCATION@@QEAAPEAXIH@Z
 *     ?TriggerLowBoxActiveContextWNF@OUTPUTDUPL_SESSION_MGR@@AEAAJXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall OUTPUTDUPL_SESSION_MGR::AddRef(
        OUTPUTDUPL_SESSION_MGR *this,
        struct _EPROCESS *a2,
        struct _D3DKMT_OUTPUTDUPL_ACTIVE_CTX *a3)
{
  __int64 v6; // r8
  unsigned int v7; // edi
  unsigned int v8; // r15d
  unsigned int v9; // ebp
  _QWORD *Buffer; // r14
  unsigned int v11; // eax
  __int64 v12; // rdx
  struct _EPROCESS *v13; // r9
  int v14; // edx
  AUTOEXPANDALLOCATION *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rsi
  struct _EPROCESS *v18; // rax
  __int64 v19; // rdx
  _BYTE v21[88]; // [rsp+50h] [rbp-58h] BYREF

  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v21, (OUTPUTDUPL_SESSION_MGR *)((char *)this + 8), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v21);
  v7 = 0;
  if ( !a3 || *((_DWORD *)this + 32) < 0x10u )
  {
    v8 = 0;
    v9 = -1;
    Buffer = (_QWORD *)**((_QWORD **)this + 7);
    v11 = *((_DWORD *)this + 1);
    if ( v11 )
    {
      v6 = 0LL;
      while ( 1 )
      {
        v12 = v11;
        if ( v7 )
        {
          goto LABEL_18;
        }
        v13 = (struct _EPROCESS *)Buffer[4 * (unsigned int)v6 + 1];
        if ( a2 == v13 )
        {
          break;
        }
        if ( v9 != -1 )
        {
          goto LABEL_9;
        }
        if ( v13 )
        {
LABEL_10:
          if ( LODWORD(Buffer[4 * (unsigned int)v6]) )
          {
            ++v8;
          }
          goto LABEL_12;
        }
        v9 = v6;
LABEL_12:
        v6 = (unsigned int)(v6 + 1);
        v12 = v11;
        if ( (unsigned int)v6 >= v11 )
        {
          goto LABEL_18;
        }
      }
      v14 = Buffer[4 * (unsigned int)v6];
      v9 = v6;
      if ( v14 )
      {
        v7 = 1;
        LODWORD(Buffer[4 * (unsigned int)v6]) = v14 + 1;
        v11 = *((_DWORD *)this + 1);
      }
LABEL_9:
      if ( v13 )
      {
        goto LABEL_10;
      }
      goto LABEL_12;
    }
    v12 = 0LL;
LABEL_18:
    if ( v8 < *(_DWORD *)this || v7 )
    {
      if ( v9 == -1 )
      {
        v15 = (AUTOEXPANDALLOCATION *)*((_QWORD *)this + 7);
        *((_DWORD *)this + 1) = v12 + 1;
        Buffer = AUTOEXPANDALLOCATION::GetBuffer(v15, 32 * (int)v12 + 32, 1);
        if ( !Buffer )
        {
          v7 = 0;
          goto LABEL_36;
        }
        v9 = *((_DWORD *)this + 1) - 1;
        v16 = 4LL * v9;
        *(_OWORD *)&Buffer[v16] = 0LL;
        *(_OWORD *)&Buffer[v16 + 2] = 0LL;
      }
      v17 = 4LL * v9;
      v18 = (struct _EPROCESS *)Buffer[v17 + 1];
      if ( v18 && v18 != a2 )
      {
        WdLogSingleEntry0(1LL, v12, v6);
        WdLogGlobalForLineNumber = 4284;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"(pProcesses[IndexFound].pProcess == NULL) || (pProcesses[IndexFound].pProcess == pProcess)",
          4284LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( v9 == -1 )
      {
        if ( !v7 )
        {
          goto LABEL_36;
        }
      }
      else if ( !v7 )
      {
        if ( LODWORD(Buffer[v17]) )
        {
          WdLogSingleEntry0(1LL, v12, v6);
          WdLogGlobalForLineNumber = 4289;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"pProcesses[IndexFound].RefCount == 0",
            4289LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        Buffer[v17 + 1] = a2;
        LODWORD(Buffer[v17]) = 1;
        Buffer[v17 + 2] = KeQueryPerformanceCounter(0LL).QuadPart;
        v7 = 1;
        if ( v8 >= *((_DWORD *)this + 16) )
        {
          *((_DWORD *)this + 16) = v8 + 1;
        }
      }
      if ( a3 )
      {
        v19 = 3LL * *((unsigned int *)this + 32);
        *(_OWORD *)((char *)this + 8 * v19 + 136) = *(_OWORD *)a3;
        *((_QWORD *)this + v19 + 19) = *((_QWORD *)a3 + 2);
        ++*((_DWORD *)this + 32);
        OUTPUTDUPL_SESSION_MGR::TriggerLowBoxActiveContextWNF(this);
      }
    }
  }
LABEL_36:
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v21);
  return v7;
}
