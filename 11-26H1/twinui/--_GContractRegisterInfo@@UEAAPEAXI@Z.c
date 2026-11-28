/*
 * XREFs of ??_GContractRegisterInfo@@UEAAPEAXI@Z @ 0x1800A4150
 * Callers:
 *     <none>
 * Callees:
 *     ??1ContractRegisterInfo@@UEAA@XZ @ 0x1800A4188 (--1ContractRegisterInfo@@UEAA@XZ.c)
 *     ??3@YAXPEAX@Z @ 0x180106DB4 (--3@YAXPEAX@Z.c)
 */

ContractRegisterInfo *__fastcall ContractRegisterInfo::`scalar deleting destructor'(
        ContractRegisterInfo *this,
        char a2)
{
  ContractRegisterInfo::~ContractRegisterInfo(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
