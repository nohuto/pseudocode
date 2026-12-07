/*
 * XREFs of ??1OUTPUTDUPL_CONTEXT@@QEAA@XZ
 * Callers:
 *     ??_GOUTPUTDUPL_CONTEXT@@QEAAPEAXI@Z
 * Callees:
 *     ??1DDAMetaData@@QEAA@XZ
 *     ??1DXGDXGIKEYEDMUTEX@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_GAUTOEXPANDALLOCATION@@QEAAPEAXI@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?ReleaseSessionReference@OUTPUTDUPL_CONTEXT@@AEAAXPEAVDXGSESSIONDATA@@@Z
 *     McTemplateK0p_EtwWriteTransfer
 */

void __fastcall OUTPUTDUPL_CONTEXT::~OUTPUTDUPL_CONTEXT(OUTPUTDUPL_CONTEXT *this, __int64 a2, __int64 a3)
{
  __int64 i; // rdi
  void *v5; // rsi
  __int64 j; // rdi
  __int64 v7; // rsi
  void *v8; // rbp
  DXGGLOBAL *Global; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  __int64 k; // rdi
  AUTOEXPANDALLOCATION *v12; // rcx

  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 10); i = (unsigned int)(i + 1) )
  {
    v5 = (void *)*((_QWORD *)this + i + 6);
    if ( v5 )
    {
      DXGDXGIKEYEDMUTEX::~DXGDXGIKEYEDMUTEX(*((DXGDXGIKEYEDMUTEX **)this + i + 6));
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v5);
      *((_QWORD *)this + i + 6) = 0LL;
    }
  }
  for ( j = 0LL; j != 2; ++j )
  {
    v7 = 96 * j;
    v8 = (void *)*((_QWORD *)this + 12 * j + 10);
    if ( v8 )
    {
      DDAMetaData::~DDAMetaData(*((DDAMetaData **)this + 12 * j + 10));
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v8);
    }
    *(_QWORD *)((char *)this + v7 + 80) = 0LL;
  }
  if ( *((_DWORD *)this + 76) )
  {
    Global = DXGGLOBAL::GetGlobal();
    SessionData = DXGGLOBAL::GetSessionData(Global);
    OUTPUTDUPL_CONTEXT::ReleaseSessionReference(this, SessionData);
    *((_DWORD *)this + 76) = 0;
  }
  for ( k = 0LL; k != 2; ++k )
  {
    v12 = (AUTOEXPANDALLOCATION *)*((_QWORD *)this + 12 * k + 20);
    if ( v12 )
    {
      AUTOEXPANDALLOCATION::`scalar deleting destructor'(v12);
      *((_QWORD *)this + 12 * k + 20) = 0LL;
    }
  }
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    McTemplateK0p_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, &EventOutputDuplicationDestroy, a3, this);
  }
  _InterlockedDecrement(&g_DbgGlobalContextCount);
}
