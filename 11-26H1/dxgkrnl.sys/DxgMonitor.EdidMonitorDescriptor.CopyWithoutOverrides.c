/*
 * XREFs of ?CopyWithoutOverrides@EdidMonitorDescriptor@DxgMonitor@@UEBA?AV?$unique_ptr@UIMonitorDescriptor@DxgMonitor@@U?$default_delete@UIMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0$00X@?$unique_ptr@UWmiMonitorDescriptor@DxgMonitor@@U?$default_delete@UWmiMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@QEAA@XZ
 *     ??$?0VEdidMonitorDescriptor@DxgMonitor@@U?$default_delete@VEdidMonitorDescriptor@DxgMonitor@@@wistd@@XX@?$unique_ptr@UIMonitorDescriptor@DxgMonitor@@U?$default_delete@UIMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@QEAA@$$QEAV?$unique_ptr@VEdidMonitorDescriptor@DxgMonitor@@U?$default_delete@VEdidMonitorDescriptor@DxgMonitor@@@wistd@@@1@@Z
 *     ??$reset@PEAV?$unique_ptr@UWmiMonitorDescriptor@DxgMonitor@@U?$default_delete@UWmiMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@@?$unique_ptr@$$BY0A@V?$unique_ptr@UWmiMonitorDescriptor@DxgMonitor@@U?$default_delete@UWmiMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@U?$default_delete@$$BY0A@V?$unique_ptr@UWmiMonitorDescriptor@DxgMonitor@@U?$default_delete@UWmiMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@@2@@wistd@@QEAAXPEAV?$unique_ptr@UWmiMonitorDescriptor@DxgMonitor@@U?$default_delete@UWmiMonitorDescriptor@DxgMonitor@@@wistd@@@1@@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_EEdidMonitorDescriptor@DxgMonitor@@UEAAPEAXI@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?reset@?$unique_ptr@UWmiMonitorDescriptor@DxgMonitor@@U?$default_delete@UWmiMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@QEAAXPEAUWmiMonitorDescriptor@DxgMonitor@@@Z
 *     memmove
 *     memset
 */

_QWORD *__fastcall DxgMonitor::EdidMonitorDescriptor::CopyWithoutOverrides(__int64 a1, _QWORD *a2)
{
  __int64 v3; // r15
  _QWORD *v4; // rax
  __int64 v5; // rbx
  unsigned __int64 v6; // rsi
  _QWORD *v7; // r13
  __int64 v8; // rax
  bool v9; // cf
  SIZE_T v10; // rax
  _QWORD *v11; // rax
  char *v12; // r14
  _QWORD *v13; // rbp
  DxgMonitor::EdidMonitorDescriptor *v14; // rcx
  unsigned int i; // ebp
  __int64 *v17; // rsi
  void ***v18; // r15
  char *v19; // rax
  char *v20; // r14
  void **v21; // r13
  DxgMonitor::EdidMonitorDescriptor *v23; // [rsp+70h] [rbp+18h] BYREF

  v3 = a1;
  v4 = operator new(0x20uLL, 0x4D677844u, POOL_FLAG_PAGED);
  v5 = (__int64)v4;
  if ( v4 )
  {
    v4[2] = 0LL;
    *v4 = &DxgMonitor::EdidMonitorDescriptor::`vftable'{for `DxgMonitor::IMonitorDescriptor'};
    v4[1] = &DxgMonitor::EdidMonitorDescriptor::`vftable'{for `DxgMonitor::IMonitorDescriptorEnumerator'};
    v4[3] = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  v23 = (DxgMonitor::EdidMonitorDescriptor *)v5;
  if ( !v5 )
  {
    *a2 = 0LL;
    return a2;
  }
  v6 = *(unsigned int *)(v3 + 16);
  v7 = (_QWORD *)(v5 + 24);
  v8 = 8 * v6;
  if ( !is_mul_ok(v6, 8uLL) )
  {
    v8 = -1LL;
  }
  v9 = __CFADD__(v8, 8LL);
  v10 = v8 + 8;
  if ( v9 )
  {
    v10 = -1LL;
  }
  v11 = operator new[](v10, 0x4D677844u, POOL_FLAG_PAGED);
  if ( v11 )
  {
    *v11 = v6;
    v12 = (char *)(v11 + 1);
    v13 = v11 + 1;
    if ( (_DWORD)v6 )
    {
      do
      {
        wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>(v13++);
        --v6;
      }
      while ( v6 );
    }
  }
  else
  {
    v12 = 0LL;
  }
  wistd::unique_ptr<wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>> [0],wistd::default_delete<wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>> [0]>>::reset<wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>> *>(
    (char **)(v5 + 24),
    v12);
  if ( !*v7 )
  {
    *a2 = 0LL;
LABEL_15:
    v14 = (DxgMonitor::EdidMonitorDescriptor *)v5;
LABEL_16:
    DxgMonitor::EdidMonitorDescriptor::`vector deleting destructor'(v14, 1);
    return a2;
  }
  for ( i = 0; i < *(_DWORD *)(v3 + 16); ++i )
  {
    v17 = *(__int64 **)(*(_QWORD *)(v3 + 24) + 8LL * i);
    if ( v17 )
    {
      v18 = (void ***)(*v7 + 8LL * i);
      while ( v17 )
      {
        if ( *((_DWORD *)v17 + 2) == 2 )
        {
          v19 = (char *)operator new(0x98uLL, 0x4D677844u, POOL_FLAG_PAGED);
          v20 = v19;
          if ( !v19 )
          {
            *a2 = 0LL;
            goto LABEL_15;
          }
          memset(v19 + 24, 0, 0x80uLL);
          *(_QWORD *)v20 = 0LL;
          *((_QWORD *)v20 + 1) = 0LL;
          *((_QWORD *)v20 + 2) = 128LL;
          *((_DWORD *)v20 + 3) = *((_DWORD *)v17 + 3);
          *((_DWORD *)v20 + 2) = *((_DWORD *)v17 + 2);
          memmove(v20 + 24, v17 + 3, v17[2]);
          v21 = *v18;
          *v18 = (void **)v20;
          if ( v21 )
          {
            wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>::reset(
              v21,
              0LL);
            DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v21);
          }
          v18 = (void ***)*v18;
        }
        v17 = (__int64 *)*v17;
      }
      v3 = a1;
      v7 = (_QWORD *)(v5 + 24);
      if ( *(_QWORD *)(*(_QWORD *)(v5 + 24) + 8LL * i) )
      {
        ++*(_DWORD *)(v5 + 16);
      }
    }
  }
  wistd::unique_ptr<DxgMonitor::IMonitorDescriptor,wistd::default_delete<DxgMonitor::IMonitorDescriptor>>::unique_ptr<DxgMonitor::IMonitorDescriptor,wistd::default_delete<DxgMonitor::IMonitorDescriptor>>(
    a2,
    (__int64 *)&v23);
  v14 = v23;
  if ( v23 )
  {
    goto LABEL_16;
  }
  return a2;
}
