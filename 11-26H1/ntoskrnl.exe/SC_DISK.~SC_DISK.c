/*
 * XREFs of ??1SC_DISK@@UEAA@XZ
 * Callers:
 *     ??_ENT_DISK@@UEAAPEAXI@Z
 *     ??_GSC_DISK@@UEAAPEAXI@Z
 *     IoCreateDisk
 *     IoReadDiskSignature
 *     IoReadPartitionTable
 *     IoReadPartitionTableEx
 *     IoSetPartitionInformation
 *     IoSetPartitionInformationEx
 *     IoVerifyPartitionTable
 *     IoWritePartitionTable
 *     IoWritePartitionTableEx
 * Callees:
 *     ??1SC_DEVICE@@UEAA@XZ
 *     PspUserApcKernelRoutine
 */

void __fastcall SC_DISK::~SC_DISK(SC_DISK *this)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  void *v11; // rcx
  void *v12; // rcx
  void *v13; // rcx

  *(_QWORD *)this = &SC_DISK::`vftable';
  v2 = (void *)*((_QWORD *)this + 48);
  if ( v2 )
  {
    PspUserApcKernelRoutine(v2);
  }
  v3 = (void *)*((_QWORD *)this + 47);
  if ( v3 )
  {
    PspUserApcKernelRoutine(v3);
  }
  v4 = (void *)*((_QWORD *)this + 46);
  if ( v4 )
  {
    PspUserApcKernelRoutine(v4);
  }
  v5 = (void *)*((_QWORD *)this + 45);
  if ( v5 )
  {
    PspUserApcKernelRoutine(v5);
  }
  v6 = (void *)*((_QWORD *)this + 44);
  if ( v6 )
  {
    PspUserApcKernelRoutine(v6);
  }
  v7 = (void *)*((_QWORD *)this + 43);
  if ( v7 )
  {
    PspUserApcKernelRoutine(v7);
  }
  v8 = (void *)*((_QWORD *)this + 42);
  if ( v8 )
  {
    PspUserApcKernelRoutine(v8);
  }
  v9 = (void *)*((_QWORD *)this + 41);
  if ( v9 )
  {
    PspUserApcKernelRoutine(v9);
  }
  v10 = (void *)*((_QWORD *)this + 40);
  if ( v10 )
  {
    PspUserApcKernelRoutine(v10);
  }
  v11 = (void *)*((_QWORD *)this + 39);
  if ( v11 )
  {
    PspUserApcKernelRoutine(v11);
  }
  v12 = (void *)*((_QWORD *)this + 37);
  if ( v12 )
  {
    PspUserApcKernelRoutine(v12);
  }
  v13 = (void *)*((_QWORD *)this + 33);
  if ( v13 )
  {
    PspUserApcKernelRoutine(v13);
  }
  SC_DEVICE::~SC_DEVICE(this);
}
